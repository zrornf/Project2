#pragma once
#include "CRes.h"
class CTexture :
    public CRes
{
    HBITMAP     t_bit;
    HDC         t_dc;
    BITMAP      t_info;

public:
    void load(const wstring& _filePath);

    HDC getDC() { return t_dc; }
    UINT getWidth() { return t_info.bmWidth; }
    UINT getHeight() { return t_info.bmHeight; }

    CTexture();
    ~CTexture();
};

