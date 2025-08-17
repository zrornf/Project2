#include "pch.h"
#include "CTexture.h"
#include "CCore.h"

CTexture::CTexture()
	: t_bit(0)
	, t_dc(0)
	, t_info{}
{
}

CTexture::~CTexture()
{
	DeleteObject(t_bit);
	DeleteDC(t_dc);
}

void CTexture::load(const wstring& _filePath)
{
	t_bit = (HBITMAP)LoadImage(nullptr, _filePath.c_str(), IMAGE_BITMAP, 0, 0, LR_CREATEDIBSECTION | LR_LOADFROMFILE);
	assert(t_bit);

	// 비트맵과 연결할 dc
	t_dc = CreateCompatibleDC(CCore::GetInst()->getHDC());
	// 비트맵과 dc 연결
	HBITMAP PrevBit = (HBITMAP)SelectObject(t_dc, t_bit);
	DeleteObject(PrevBit);

	GetObject(t_bit, sizeof(BITMAP), &t_info);
}
