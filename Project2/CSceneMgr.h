#pragma once

class CScene;

class CSceneMgr
{
	SINGLE(CSceneMgr);

	CScene* Scenes[(UINT)SCENE_TYPE::END];
	CScene* CurScene;



public:
	void Init();
	void update();
	void render(HDC _hdc);

	CScene* getCurScene() { return CurScene; }
};

