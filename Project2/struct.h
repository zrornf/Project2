#pragma once

struct Vec2
{
	float x;
	float y;

	float length()
	{
		return sqrt(x * x + y * y);
	}

	Vec2& Normalize()
	{
		assert(0 != length());
		x /= length();
		y /= length();
		return *this;
	}

	Vec2()
		: x(0.f)
		, y(0.f)
	{
	}
	Vec2(float _x, float _y)
		: x(_x)
		, y(_y)
	{
	}
	Vec2(int _x, int _y)
		: x((float)_x)
		, y((float)_y)
	{
	}

public:
	Vec2 operator +(Vec2 _other)
	{		
		return Vec2(x + _other.x, y + _other.y);
	}
	Vec2 operator -(Vec2 _other)
	{
		return Vec2(x - _other.x, y - _other.y);
	}
	Vec2 operator *(Vec2 _other)
	{
		return Vec2(x * _other.x, y * _other.y);
	}
	Vec2 operator /(Vec2 _other)
	{
		assert(!(0.f == _other.x || 0.f == _other.y));
		return Vec2(x / _other.x, y / _other.y);
	}
};