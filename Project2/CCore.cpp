#include "pch.h"
#include "CCore.h"

#include "CTimeMgr.h"
#include "CKeyMgr.h"
#include "CSceneMgr.h"
#include "CPathMgr.h"

CCore::CCore()
	: m_hwnd(0)
	, m_resolution{}
	, m_hdc(nullptr)
	, m_bitmap(nullptr)
	, m_memdc(nullptr)
	, m_brush{}
	, m_pen{}
{
}

CCore::~CCore()
{
	ReleaseDC(m_hwnd, m_hdc);

	DeleteDC(m_memdc);
	DeleteObject(m_bitmap);

	for (UINT i = 0; i < (UINT)PEN_TYPE::END; ++i)
		DeleteObject(m_pen[i]);
}


HRESULT CCore::Init(HWND _hwnd, POINT _resolution)
{
	m_hwnd = _hwnd;
	m_resolution = _resolution;

	RECT rt = {0, 0, m_resolution.x, m_resolution.y};
	AdjustWindowRect(&rt, WS_OVERLAPPEDWINDOW, true);
	SetWindowPos(m_hwnd, NULL, 50, 10, rt.right - rt.left, rt.bottom - rt.top, 0);
	
	m_hdc = GetDC(m_hwnd);

	m_bitmap = CreateCompatibleBitmap(m_hdc, m_resolution.x, m_resolution.y);
	m_memdc = CreateCompatibleDC(m_hdc);

	HBITMAP hPrevBit = static_cast<HBITMAP>(SelectObject(m_memdc, m_bitmap));
	DeleteObject(hPrevBit);

	createPenBrush();

	CPathMgr::GetInst()->Init();
	CTimeMgr::GetInst()->Init();
	CKeyMgr::GetInst()->Init();
	CSceneMgr::GetInst()->Init();
	

	return S_OK;
}

void CCore::progress()
{

	CTimeMgr::GetInst()->update();
	CKeyMgr::GetInst()->update();
	CSceneMgr::GetInst()->update();
	

	//===========
	// rendering
	//===========
	Rectangle(m_memdc, -1, -1, m_resolution.x + 1, m_resolution.y + 1);

	CSceneMgr::GetInst()->render(m_memdc);

	BitBlt(m_hdc, 0, 0, m_resolution.x, m_resolution.y
		, m_memdc, 0, 0, SRCCOPY);

	// CTimeMgr::GetInst()->render();
}

void CCore::createPenBrush()
{
	m_brush[(UINT)BRUSH_TYPE::HOLLOW] = (HBRUSH)GetStockObject(HOLLOW_BRUSH);
	
	m_pen[(UINT)PEN_TYPE::RED] = CreatePen(PS_SOLID, 1, RGB(255, 0, 0));
	m_pen[(UINT)PEN_TYPE::GREEN] = CreatePen(PS_SOLID, 1, RGB(0, 255, 0));
	m_pen[(UINT)PEN_TYPE::BLUE] = CreatePen(PS_SOLID, 1, RGB(0, 0, 255));
}

