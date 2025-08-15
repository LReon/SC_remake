#include "Enemy.h"

void Enemy::Initialize(Camera* camera) {
	// モデルの読み込み
	model_ = Model::CreateFromOBJ("knife", true);
	model2_ = Model::CreateFromOBJ("sword", true);
	model3_ = Model::CreateFromOBJ("bullet", true);
	model4_ = Model::CreateFromOBJ("shuriken", true);
	model5_ = Model::CreateFromOBJ("ball", true);

	handle2 = TextureManager::Load("clock/two.png");
	handle4 = TextureManager::Load("clock/four.png");
	handle6 = TextureManager::Load("clock/six.png");
	handle8 = TextureManager::Load("clock/eight.png");
	handle10 = TextureManager::Load("clock/ten.png");
	handle12 = TextureManager::Load("clock/twelve.png");
	attackHandle = TextureManager::Load("clock/attack.png");

	sprite2_ = Sprite::Create(handle2, {0, 0});
	sprite4_ = Sprite::Create(handle4, {0, 0});
	sprite6_ = Sprite::Create(handle6, {0, 0});
	sprite8_ = Sprite::Create(handle8, {0, 0});
	sprite10_ = Sprite::Create(handle10, {0, 0});
	sprite12_ = Sprite::Create(handle12, {0, 0});
	attackSprite = Sprite::Create(attackHandle, {0, 0});

	worldTransform.Initialize();
	worldTransform2.Initialize();
	worldTransform3.Initialize();
	worldTransform4.Initialize();
	worldTransform5.Initialize();

	camera_ = camera; // カメラの設定
}

void Enemy::Update() {

	AboveAttack();
	BelowAttack();

	// 敵のワールド行列の更新
	worldTransform.UpdateMatrix();
	worldTransform2.UpdateMatrix();
	worldTransform3.UpdateMatrix();
	worldTransform4.UpdateMatrix();
	worldTransform5.UpdateMatrix();
}

void Enemy::Draw() {
	// DirectXCommon インスタンスの取得
	DirectXCommon* dxCommon_ = DirectXCommon::GetInstance();
	ID3D12GraphicsCommandList* commandList = dxCommon_->GetCommandList();
	// モデルの描画準備
	Model::PreDraw(commandList);

	AboveDraw();
	BelowDraw();

	// モデルの描画後処理
	Model::PostDraw();

	// スプライトの描画
	Sprite::PreDraw(commandList);
	ClockDraw();
	Sprite::PostDraw();
}

void Enemy::AboveAttack() {

	if (Input::GetInstance()->TriggerKey(DIK_UP) && belowFlag == 0) {
		aboveFlag = 1;                                      // 上から攻撃フラグを立てる
		worldTransform.translation_ = {-6.0f, 3.0f, 0.0f};  // 初期位置
		worldTransform.rotation_ = {0.0f, 0.0f, 0.0f};      // 初期回転
		worldTransform2.translation_ = {-3.0f, 3.0f, 0.0f}; // 初期位置2
		worldTransform2.rotation_ = {0.0f, 0.0f, 0.0f};     // 初期回転2
		worldTransform3.translation_ = {0.0f, 3.0f, 0.0f};  // 初期位置3
		worldTransform3.rotation_ = {0.0f, 0.0f, 0.0f};     // 初期回転3
		worldTransform4.translation_ = {3.0f, 3.0f, 0.0f};  // 初期位置4
		worldTransform4.rotation_ = {0.0f, 0.0f, 0.0f};     // 初期回転4
		worldTransform5.translation_ = {6.0f, 3.0f, 0.0f};  // 初期位置5
		worldTransform5.rotation_ = {0.0f, 0.0f, 0.0f};     // 初期回転5
	}

	if (aboveFlag == 1) {

		aboveTimer += 1.0f; // 時間
	}

	// 敵の発射
	if (aboveTimer > 65.0f) {

		worldTransform.translation_.y -= 0.5f;
	}
	if (aboveTimer > 80.0f) {
		worldTransform2.translation_.y -= 0.5f;
	}
	if (aboveTimer > 100.0f) {
		worldTransform3.translation_.y -= 0.5f;
		worldTransform3.rotation_.x += 0.1f; // 回転を追加
	}
	if (aboveTimer > 120.0f) {
		worldTransform4.translation_.y -= 0.5f;
		worldTransform4.rotation_.y += 0.1f; // 回転を追加
	}
	if (aboveTimer > 140.0f) {
		worldTransform5.translation_.y -= 0.5f;
	}

	// 敵の位置リセット
	if (aboveTimer > 190) {
		aboveTimer = 0.0f;
		aboveFlag = 0; // 上から攻撃フラグをリセット
	}
}

void Enemy::AboveDraw() {

	// 敵のモデルを描画
	if (aboveTimer > 20.0f) {
		model_->Draw(worldTransform, *camera_);
	}

	if (aboveTimer > 40.0f) {
		model2_->Draw(worldTransform2, *camera_);
	}

	if (aboveTimer > 60.0f) {
		model3_->Draw(worldTransform3, *camera_);
	}

	if (aboveTimer > 80.0f) {
		model4_->Draw(worldTransform4, *camera_);
	}

	if (aboveTimer > 100.0f) {
		model5_->Draw(worldTransform5, *camera_);
	}
}

void Enemy::BelowAttack() {

	if (Input::GetInstance()->TriggerKey(DIK_DOWN) && aboveFlag == 0) {
		belowFlag = 1;                                       // 上から攻撃フラグを立てる
		worldTransform.translation_ = {6.0f, -3.0f, 0.0f};   // 初期位置
		worldTransform.rotation_ = {3.0f, 0.0f, 0.0f};       // 初期回転
		worldTransform2.translation_ = {3.0f, -3.0f, 0.0f};  // 初期位置2
		worldTransform2.rotation_ = {3.0f, 0.0f, 0.0f};      // 初期回転2
		worldTransform3.translation_ = {0.0f, -3.0f, 0.0f};  // 初期位置3
		worldTransform3.rotation_ = {3.0f, 0.0f, 0.0f};      // 初期回転3
		worldTransform4.translation_ = {-3.0f, -3.0f, 0.0f}; // 初期位置4
		worldTransform4.rotation_ = {3.0f, 0.0f, 0.0f};      // 初期回転4
		worldTransform5.translation_ = {-6.0f, -3.0f, 0.0f}; // 初期位置5
		worldTransform5.rotation_ = {3.0f, 0.0f, 0.0f};      // 初期回転5
	}

	if (belowFlag == 1) {

		belowTimer += 1.0f; // 時間
	}

	// 敵の発射
	if (belowTimer > 60.0f) {

		worldTransform.translation_.y += 0.5f;
	}
	if (belowTimer > 80.0f) {
		worldTransform2.translation_.y += 0.5f;
	}
	if (belowTimer > 100.0f) {
		worldTransform3.translation_.y += 0.5f;
	}
	if (belowTimer > 120.0f) {
		worldTransform4.translation_.y += 0.5f;
	}
	if (belowTimer > 140.0f) {
		worldTransform5.translation_.y += 0.5f;
	}

	// 敵の位置リセット
	if (belowTimer > 190) {
		belowTimer = 0.0f;
		belowFlag = 0; // 上から攻撃フラグをリセット
	}
}

void Enemy::BelowDraw() {
	// 敵のモデルを描画
	if (belowTimer > 20.0f) {
		model_->Draw(worldTransform, *camera_);
	}

	if (belowTimer > 40.0f) {
		model2_->Draw(worldTransform2, *camera_);
	}

	if (belowTimer > 60.0f) {
		model3_->Draw(worldTransform3, *camera_);
	}

	if (belowTimer > 80.0f) {
		model4_->Draw(worldTransform4, *camera_);
	}

	if (belowTimer > 100.0f) {
		model5_->Draw(worldTransform5, *camera_);
	}
}

void Enemy::ClockDraw() {

	if ((belowTimer > 20.0f && belowTimer < 40.0f) || (aboveTimer > 20.0f && aboveTimer < 40.0f)) {
		sprite2_->Draw();
	}

	else if ((belowTimer > 40.0f && belowTimer < 60.0f) || (aboveTimer > 40.0f && aboveTimer < 60.0f)) {

		sprite4_->Draw();
	}

	else if ((belowTimer > 60.0f && belowTimer < 80.0f) || (aboveTimer > 60.0f && aboveTimer < 80.0f)) {
		sprite6_->Draw();
	}

	else if ((belowTimer > 80.0f && belowTimer < 100.0f) || (aboveTimer > 80.0f && aboveTimer < 100.0f)) {
		sprite8_->Draw();
	}

	else if ((belowTimer > 100.0f && belowTimer < 120.0f) || (aboveTimer > 100.0f && aboveTimer < 120.0f)) {
		sprite10_->Draw();
	}

	else if ((belowTimer > 150) || (aboveTimer > 150.0f)) {
		attackSprite->Draw();
	} else {
		sprite12_->Draw();
	}
}
