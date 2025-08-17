#pragma once
class CObject;

class CCollider
{
	CObject* obj;
	Vec2	offset;
	Vec2	finalPos;
	Vec2	scale;

public:
	void finalupdate();
	void render(HDC _dc);

	void setOffset(Vec2 _offset) { offset = _offset; }
	void setScale(Vec2 _scale) { scale = _scale; }
	Vec2 getOffset() { return offset; }
	Vec2 getScale() { return scale; }


	CCollider();
	~CCollider();

	friend class CObject;
};

