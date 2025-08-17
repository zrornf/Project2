#pragma once
#include "CObject.h"

class CTexture;

class CPlayer :
    public CObject
{
    CTexture*   p_tex;

public:
    virtual void update();
    virtual void render(HDC _dc);

    void    createMissile();

public:
    CPlayer();
    ~CPlayer();
};

