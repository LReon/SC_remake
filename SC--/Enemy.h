#pragma once
#include <KamataEngine.h>

using namespace KamataEngine;

class Enemy {

public:
	// 初期化
	void Initialize(Camera* camera);
	// 更新
	void Update();
	// 描画
	void Draw();
	// 上から攻撃
	int aboveFlag = 0;
	float aboveTimer = 0.0f;
	void AboveAttack();
	void AboveDraw();
	// 下から攻撃
	int belowFlag = 0;
	float belowTimer = 0.0f;
	void BelowAttack();
	void BelowDraw();

	void ClockDraw();

private:
	// 敵のワールド
	WorldTransform worldTransform;

	WorldTransform worldTransform2;

	WorldTransform worldTransform3;

	WorldTransform worldTransform4;

	WorldTransform worldTransform5;

	// カメラ
	Camera* camera_;

	// 敵のモデル
	Model* model_ = nullptr; // 敵のモデル

	Model* model2_ = nullptr; // 敵のモデル2（必要に応じて）

	Model* model3_ = nullptr; // 敵のモデル3（必要に応じて）

	Model* model4_ = nullptr; // 敵のモデル4（必要に応じて）

	Model* model5_ = nullptr; // 敵のモデル5（必要に応じて）

	uint32_t handle2 = 0u;
	Sprite* sprite2_ = nullptr;
	uint32_t handle4 = 0u;
	Sprite* sprite4_ = nullptr;
	uint32_t handle6 = 0u;
	Sprite* sprite6_ = nullptr;
	uint32_t handle8 = 0u;
	Sprite* sprite8_ = nullptr;
	uint32_t handle10 = 0u;
	Sprite* sprite10_ = nullptr;
	uint32_t handle12 = 0u;
	Sprite* sprite12_ = nullptr;
	uint32_t attackHandle = 0u;
	Sprite* attackSprite = nullptr;
};
