#pragma once

class CCollider;

class CObject
{
	Vec2	position;
	Vec2	scale;

	CCollider* collider;
public:
	Vec2 getPos() const { return position; }
	Vec2 getScale() const { return scale; }
	void setPos(Vec2 _position) { position = _position; }
	void setScale(Vec2 _scale) { scale = _scale; }

	virtual void update() = 0;
	virtual void finalupdate() final;
	virtual void render(HDC _dc);
	void componentRender(HDC _dc);

protected:
	CCollider* getCollider() { return collider; }
	void createCollider();

public:
	CObject();
	virtual ~CObject();
};

