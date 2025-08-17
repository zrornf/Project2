#pragma once
class CPathMgr
{
	SINGLE(CPathMgr);

	TCHAR	p_buffer[255];

public:
	void Init();
	const TCHAR* getContentPath() { return p_buffer; }
};

