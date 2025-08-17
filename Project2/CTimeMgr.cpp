#include "pch.h"
#include "CTimeMgr.h"
#include "CCore.h"

CTimeMgr::CTimeMgr()
	: CurFreq{}
	, PrevCount{}
	, CurCount{}
	, AccCount(0.)
	, m_DT(0.)
	, CallCount(0)
	, FPS(0)
{
}

CTimeMgr::~CTimeMgr()
{
}

void CTimeMgr::Init()
{
	QueryPerformanceCounter(&PrevCount);

	QueryPerformanceFrequency(&CurFreq);

}

void CTimeMgr::update()
{
	QueryPerformanceCounter(&CurCount);
	++CallCount;

	m_DT = (double) (CurCount.QuadPart - PrevCount.QuadPart) / (double) CurFreq.QuadPart;
	PrevCount = CurCount;
	AccCount += m_DT;
	
}

void CTimeMgr::render()
{
	if (AccCount > 1.)
	{
		TCHAR Buffer[255];
		FPS = CallCount;
		swprintf_s(Buffer, L"FPS: %d   DT: %f", FPS, m_DT);

		SetWindowText(CCore::GetInst()->GetHWND(), Buffer);

		CallCount = 0;
		AccCount = 0;
	}
}