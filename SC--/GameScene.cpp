#include "GameScene.h"

// 初期化
void GameScene::Initialize() {

	camera_ = new Camera();
	camera_->Initialize();
	camera_->translation_.z = -10.0f;
	camera_->UpdateMatrix();

	worldTransform_.Initialize();

	skyDome_ = new SkyDome();
	skyDome_->Initialize(camera_);

	enemy_ = new Enemy();
	enemy_->Initialize(camera_);

	player_ = new Player();
	player_->Initialize(camera_);

	camera_->translation_ = {0.0f, 0.0f, -20.0f};
}

// 更新
void GameScene::Update() {
	skyDome_->Update();
	enemy_->Update();
	player_->Update();
}

// 描画
void GameScene::Draw() {
	DirectXCommon* dxCommon = DirectXCommon::GetInstance();
	Sprite::PreDraw(dxCommon->GetCommandList());
	Sprite::PostDraw();

	dxCommon->ClearDepthBuffer();
	Model::PreDraw(dxCommon->GetCommandList());
	skyDome_->Draw();
	player_->Draw();
	enemy_->Draw();
	Model::PostDraw();
}

GameScene::~GameScene() { delete camera_; }
