#pragma once

class CTexture;

class CResMgr
{
	SINGLE(CResMgr);

	map<wstring, CTexture*>	res_tex;

public:
	void Init();

	CTexture* loadTex(const wstring& _name, const wstring& _relPath);
	CTexture* findRes(wstring _name);
};

