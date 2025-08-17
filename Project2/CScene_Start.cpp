#include "pch.h"
#include "CScene_Start.h"
#include "CPlayer.h"
#include "CMonster.h"

CScene_Start::CScene_Start()
{
}

CScene_Start::~CScene_Start()
{
}

void CScene_Start::Enter()
{
	CObject* Obj = new CPlayer;
	Obj->setPos(Vec2(680.f, 384.f));
	Obj->setScale(Vec2(100.f, 100.f));
	AddObj(Obj, GROUP_TYPE::PLAYER);

	CMonster* Obj2 = new CMonster;
	Obj2->setPos(Vec2(680.f, 60.f));
	Obj2->setCenterPos(Obj2->getPos());
	Obj2->setScale(Vec2(70.f, 70.f));
	AddObj(Obj2, GROUP_TYPE::MONSTER);
}

void CScene_Start::Exit()
{
}
