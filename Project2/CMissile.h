#pragma once
#include "CObject.h"
class CMissile :
    public CObject
{
    float direc;
    Vec2    dirvec;
    float speed;

public:
    virtual void update();
    virtual void render(HDC _dc);

    void bUP(bool _bUP)
    {
        if (_bUP)
            direc = -1.f;
        else
            direc = 1.f;
    }
    Vec2 setDirection(float _x, float _y)
    {
        dirvec.x = _x;
        dirvec.y = _y;
        return dirvec.Normalize();
    }
    void setSpeed(float _speed) { speed = _speed; }
public:
    CMissile();
    ~CMissile();

};

