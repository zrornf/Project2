#include "pch.h"
#include "CPlayer.h"
#include "CMissile.h"

#include "CKeyMgr.h"
#include "CTimeMgr.h"
#include "CSceneMgr.h"
#include "CPathMgr.h"
#include "CResMgr.h"

#include "CScene.h"
#include "CTexture.h"
#include "CCollider.h"

CPlayer::CPlayer()
	: p_tex(nullptr)
{
	p_tex = CResMgr::GetInst()->loadTex(L"Player", L"texture\\airplane.bmp");
	createCollider();
	getCollider()->setScale(Vec2(100, 100));
}

CPlayer::~CPlayer()
{
}

void CPlayer::update()
{
	Vec2 Pos = getPos();
	if (HOLD_Key(KEY::W))
		Pos.y -= 200.f * fDT;
	if (HOLD_Key(KEY::S))
		Pos.y += 200.f * fDT;
	if (HOLD_Key(KEY::A))
		Pos.x -= 200.f * fDT;
	if (HOLD_Key(KEY::D))
		Pos.x += 200.f * fDT;
	if (TAP_Key(KEY::SPACE))
		createMissile();

	setPos(Pos);
}

void CPlayer::render(HDC _dc)
{
	int width = (int) p_tex->getWidth();
	int height = (int) p_tex->getHeight();
	Vec2 CurPos = getPos();
	
	TransparentBlt(_dc
		, int(CurPos.x - (float)(width / 2.f))
		, int(CurPos.y - (float)(height / 2.f))
		, width, height
		, p_tex->getDC()
		, 0, 0, width, height
		, RGB(255, 0, 255));

	componentRender(_dc);
}

void CPlayer::createMissile()
{
	CMissile* missile = new CMissile;
	missile->setPos(getPos() + Vec2(0.f, -50.f));
	missile->setScale(Vec2{ 30.f, 30.f });
	missile->setDirection(0.f, -1.f);
	missile->setSpeed(500.f);
	CScene* CurScene = CSceneMgr::GetInst()->getCurScene();
	CurScene->AddObj(missile, GROUP_TYPE::MISSILE);
}
