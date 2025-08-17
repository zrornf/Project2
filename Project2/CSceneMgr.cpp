#include "pch.h"
#include "CSceneMgr.h"
#include "CScene_Start.h"

CSceneMgr::CSceneMgr()
	: Scenes{}
	, CurScene(nullptr)
{
}

CSceneMgr::~CSceneMgr()
{
	for (UINT i = 0; i < (UINT)SCENE_TYPE::END; ++i)
	{
		if (Scenes[i])
			delete Scenes[i];
	}
}


void CSceneMgr::Init()
{
	Scenes[(UINT)SCENE_TYPE::START] = new CScene_Start;
	Scenes[(UINT)SCENE_TYPE::START]->SetName(L"Start Scene");

	CurScene = Scenes[(UINT)SCENE_TYPE::START];
	CurScene->Enter();
}

void CSceneMgr::update()
{
	CurScene->update();

	CurScene->finalupdate();
}

void CSceneMgr::render(HDC _hdc)
{
	CurScene->render(_hdc);
}
