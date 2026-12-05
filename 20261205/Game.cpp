void Game::UpdateCamera()
{
	//カメラの位置
	VECTOR cameraPosition = {
		Config::CAMERA_X,
		cameraY,
		Config::CAMERA_Z
	};
	//カメラの方向
	VECTOR targetPosition = {
		Config::TARGET_X,
		cameraY - Config::CAMERA_Y,
		Config::TARGET_Z
	};
	//カメラのY軸をプラス方向として自動算出]
	SetCameraPositionAndTarget_UpVecY
	(
		cameraPosition, targetPosition
	);

}

void Game::UpadateInput()
{
	if (CheckHitKey(KEY_INPUT_1))
	{
		selectedIndex = 0;
	}
	if (CheckHitKey(KEY_INPUT_2))
	{
		selectedIndex = 1;
	}
	if (CheckHitKey(KEY_INPUT_3))
	{
		selectedIndex = 2;
	}

	//選択中のCube
	std::shared_ptr<Cube> selectedCube = cubes[selectedIndex];

	if (CheckHitKey(KEY_INPUT_W))
	{
		selectedCube->Move(0.0f, 0.0f, Config::MOVE_SPEED);
	}
	if (CheckHitKey(KEY_INPUT_A))
	{
		selectedCube->Move(-Config::MOVE_SPEED, 0.0f, 0.0f);
	}

	if (CheckHitKey(KEY_INPUT_S))
	{
		selectedCube->Move(0.0f, 0.0f, -Config::MOVE_SPEED);
	}

	if (CheckHitKey(KEY_INPUT_D))
	{
		selectedCube->Move(Config::MOVE_SPEED, 0.0f, 0.0f);
	}

	if (CheckHitKey(KEY_INPUT_UP))
	{
		cameraY += Config::MOVE_SPEED;
	}

	if (CheckHitKey(KEY_INPUT_DOWN))
	{
		cameraY -= Config::MOVE_SPEED;
	}

	//Tの描画順を入れ替える
	bool tKey = CheckHitKey(KEY_INPUT_T);

	if (tKey && !previousTKey)
	{
		reveseDrawOrder = !reveseDrawOrder;
	}
	previousTKey = tKey;
	//
	bool bKey = CheckHitKey(KEY_INPUT_B);

	if (bKey && !previousBkey)
	{
		useZBuffer = !useZBuffer;

		SetUseZBuffer3D(useZBuffer);
		SetWriteZBuffer3D(useZBuffer);
	}

	previousBkey = bKey;

	//R：初期化する
	bool rKey = CheckHitKey(KEY_INPUT_R);
	if (rKey && !previousRKey)
	{
		RestObjects();
	}

	previousRKey = rKey;

}
void Game::RestObject()
{

}
void Game::Update()
{

}
void Game::Draw()
{

}
void Game::DrawObject()
{

}
void Game::DrawUI()
{

}
void Game::Run()
{

}