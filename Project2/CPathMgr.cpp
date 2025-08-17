#include "pch.h"
#include "CPathMgr.h"
#include "CCore.h"

CPathMgr::CPathMgr()
	: p_buffer()
{
}

CPathMgr::~CPathMgr()
{
}

void CPathMgr::Init()
{
	GetCurrentDirectory(255, p_buffer);
	size_t len = wcslen(p_buffer);
	for (size_t i = len - 1; i >= 0; --i)
	{
		if ('\\' == p_buffer[i])
		{
			p_buffer[i] = '\0';
			break;
		}
		
	}
	wcscat_s(p_buffer, 255, L"\\bin\\contents\\");
	SetWindowText(CCore::GetInst()->GetHWND(), p_buffer);

}