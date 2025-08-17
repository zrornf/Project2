#include "pch.h"
#include "SelectGDI.h"

#include "CCore.h"

SelectGDI::SelectGDI(HDC _dc, BRUSH_TYPE _type)
	: hdc(_dc)
	, defaultBrush(nullptr)
	, defaultPen(nullptr)
{
	HBRUSH brush = CCore::GetInst()->getBrush(_type);
	defaultBrush = (HBRUSH)SelectObject(hdc, brush);
}

SelectGDI::SelectGDI(HDC _dc, PEN_TYPE _type)
	: hdc(_dc)
	, defaultBrush(nullptr)
	, defaultPen(nullptr)
{
	HPEN pen = CCore::GetInst()->getPen(_type);
	defaultPen = (HPEN)SelectObject(hdc, pen);
}

SelectGDI::~SelectGDI()
{
	SelectObject(hdc, defaultBrush);
	SelectObject(hdc, defaultPen);
}
