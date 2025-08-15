#include "SkyDome.h"

void SkyDome::Initialize(Camera* camera) {
	// 天球のモデルを作成
	skyDomeModel = Model::CreateFromOBJ("skyDome", true);

	// ワールド変形の初期化
	worldTransform.Initialize();
	// カメラの設定
	camera_ = camera;
}

void SkyDome::Update() {
	// 天球を回転
	worldTransform.rotation_.y += 0.01f;
	worldTransform.UpdateMatrix();
}

void SkyDome::Draw() {
	// DirectXCommon インスタンスの取得
	DirectXCommon* dxCommon_ = DirectXCommon::GetInstance();
	ID3D12GraphicsCommandList* commandList = dxCommon_->GetCommandList();

	// モデルの描画準備
	Model::PreDraw(commandList);

	// 天球の描画
	skyDomeModel->Draw(worldTransform, *camera_);

	// モデルの描画後処理
	Model::PostDraw();
}
