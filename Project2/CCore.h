#pragma once
class CCore
{
	SINGLE(CCore);

private:
	HWND	m_hwnd;
	POINT	m_resolution;
	HDC		m_hdc;

	HBITMAP	m_bitmap;
	HDC		m_memdc;

	HBRUSH	m_brush[(UINT)BRUSH_TYPE::END];
	HPEN	m_pen[(UINT)PEN_TYPE::END];
public:
	HRESULT Init(HWND _hwnd, POINT _resolution);
	void progress();
	void createPenBrush();


	const HWND& GetHWND() const { return m_hwnd; }
	const HDC&	getHDC() const { return m_hdc; }
	HBRUSH	getBrush(BRUSH_TYPE _type) { return m_brush[(UINT)_type]; }
	HPEN	getPen(PEN_TYPE _type) { return m_pen[(UINT)_type]; }
};

