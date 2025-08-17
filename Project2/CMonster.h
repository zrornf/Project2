#pragma once
#include "CObject.h"
class CMonster :
    public CObject
{
    Vec2    CenterPos;
    float     limit;
    float     direction;

public:
    virtual void update();


    void setCenterPos(Vec2 _pos) { CenterPos = _pos; }
public:
    CMonster();
    ~CMonster();
};

