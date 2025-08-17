#include "pch.h"
#include "CMonster.h"
#include "CTimeMgr.h"

CMonster::CMonster()
	: CenterPos{}
	, limit(100.f)
	, direction(1.f)
{
	
}

CMonster::~CMonster()
{
}

void CMonster::update()
{
	Vec2 Pos = getPos();
	// x방향으로 속력을 가한다.
	Pos.x += 200.f * fDT * direction;

	// 일정 범위를 벗어나면 direction을 바꾼다.
	float dist = abs(Pos.x - CenterPos.x) - limit;
	if (dist > 0.f)
	{
		direction *= -1;
		Pos.x += dist * direction;
	}
	// 위치를 set한다.
	setPos(Pos);
}