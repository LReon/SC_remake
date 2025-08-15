#pragma once

#include <KamataEngine.h>
using namespace KamataEngine;
class SkyDome {

public:
	// 初期化
	void Initialize(Camera* camera);
	// 更新
	void Update();
	// 描画
	void Draw();

private:
	// スカイドームのモデル
	Model* skyDomeModel = nullptr;
	// ワールド
	WorldTransform worldTransform;
	// カメラ
	Camera* camera_ = nullptr;
};
