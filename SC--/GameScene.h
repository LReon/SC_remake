#pragma once
#include "Enemy.h"
#include "KamataEngine.h"
#include "SkyDome.h"
#include "Player.h"

using namespace KamataEngine;

class GameScene {

public:
	// 初期化
	void Initialize();

	// 更新
	void Update();

	// 描画
	void Draw();

	// 解放
	~GameScene();

private:
	// ワールド変換データ
	WorldTransform worldTransform_;
	// モデル
	uint32_t textureHandle_ = 0;

	// カメラ
	Camera* camera_;

	// 天球
	SkyDome* skyDome_;

	// 敵
	Enemy* enemy_;

	// プレイヤー
	Player* player_;
};
