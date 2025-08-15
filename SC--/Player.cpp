#include "Player.h"

void Player::Initialize(Camera* camera) {
	// モデルの読み込み
	model_ = Model::CreateFromOBJ("cube", true);
	worldTransform.Initialize();
	camera_ = camera; // カメラの設定
}

void Player::Update() {
	// プレイヤーのワールド行列の更新
	worldTransform.UpdateMatrix();
}

void Player::Draw() {
	// DirectXCommon インスタンスの取得
	DirectXCommon* dxCommon_ = DirectXCommon::GetInstance();
	ID3D12GraphicsCommandList* commandList = dxCommon_->GetCommandList();
	// モデルの描画準備
	Model::PreDraw(commandList);
	// プレイヤーのモデルを描画
	model_->Draw(worldTransform, *camera_);
	// モデルの描画後処理
	Model::PostDraw();
}