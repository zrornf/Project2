#include "pch.h"
#include "CResMgr.h"
#include "CPathMgr.h"

#include "CTexture.h"


CResMgr::CResMgr()
{
}

CResMgr::~CResMgr()
{
	map<wstring, CTexture*>::iterator iter = res_tex.begin();
	for (; iter != res_tex.end(); ++iter)
		delete iter->second;
}

void CResMgr::Init()
{

}

CTexture* CResMgr::loadTex(const wstring& _name, const wstring& _relPath)
{
	CTexture* tex = findRes(_name);
	if (tex)
		return tex;

	wstring path = CPathMgr::GetInst()->getContentPath();
	path += _relPath;

	tex = new CTexture;
	tex->load(path);
	tex->setKey(_name);
	tex->setRelPath(_relPath);

	res_tex.insert(make_pair(_name, tex));
	return tex;
}

CTexture* CResMgr::findRes(wstring _name)
{
	map<wstring, CTexture*>::iterator iter = res_tex.find(_name);
	if (iter == res_tex.end())
		return nullptr;
	else
		return iter->second;
	
}
