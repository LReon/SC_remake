#pragma once

#include <KamataEngine.h>
using namespace KamataEngine;
class Player {

public:
	// 初期化
	void Initialize(Camera* camera);
	// 更新
	void Update();
	// 描画
	void Draw();

private:

	Model* model_ = nullptr; // プレイヤーのモデル
	WorldTransform worldTransform; // プレイヤーのワールド変換
	Camera* camera_ = nullptr;     // カメラ

};
