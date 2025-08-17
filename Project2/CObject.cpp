#include "pch.h"
#include "CObject.h"

#include "CCollider.h"

CObject::CObject()
	: position{500, 500}
	, scale{100, 100}
	, collider(nullptr)
{
}

CObject::~CObject()
{
	delete collider;
}

void CObject::finalupdate()
{
	if (collider)
		collider->finalupdate();
}

void CObject::render(HDC _dc)
{
	Rectangle(_dc,(int)( position.x - scale.x / 2.f),(int)( position.y - scale.y / 2.f)
		, (int)(position.x + scale.x / 2.f), (int)(position.y + scale.y / 2.f));

	componentRender(_dc);
}

void CObject::componentRender(HDC _dc)
{
	if (collider)
		collider->render(_dc);
}

void CObject::createCollider()
{
	collider = new CCollider;
	collider->obj = this;

}
