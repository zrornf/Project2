#include "pch.h"
#include "CMissile.h"
#include "CTimeMgr.h"

CMissile::CMissile()
	: direc(1.f)
	, dirvec{1.f, 0.f}
	, speed(100.f)
{
	dirvec.Normalize();
}

CMissile::~CMissile()
{
}

void CMissile::update()
{
	Vec2 position = getPos();

	position.x += speed * fDT * dirvec.x;
	position.y += speed * fDT * dirvec.y;

	setPos(position);
	
}

void CMissile::render(HDC _dc)
{
	Vec2 position = getPos();
	Vec2 scale = getScale();
	Ellipse(_dc, (int)(position.x - scale.x / 2.f), (int)(position.y - scale.y / 2.f)
		, (int)(position.x + scale.x / 2.f), (int)(position.y + scale.y / 2.f));
}