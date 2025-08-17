#include "pch.h"
#include "CCollider.h"

#include "CObject.h"

#include "SelectGDI.h"

CCollider::CCollider()
{
}

CCollider::~CCollider()
{
	
}


void CCollider::finalupdate()
{
	Vec2 pos = obj->getPos();
	finalPos = pos + offset;
}

void CCollider::render(HDC _dc)
{
	SelectGDI b(_dc, BRUSH_TYPE::HOLLOW);
	SelectGDI p(_dc, PEN_TYPE::GREEN);

	Rectangle(_dc
		, (int)(finalPos.x - scale.x / 2.f)
		, (int)(finalPos.y - scale.y / 2.f)
		, (int)(finalPos.x + scale.x / 2.f)
		, (int)(finalPos.y + scale.y / 2.f));
}