#pragma once

class CObject;

class CScene
{
	vector<CObject*> Objects[(UINT)GROUP_TYPE::END];
	wstring			SceneName;

public:
	void SetName(const wstring& _name) { SceneName = _name; }
	const wstring& GetName(){ return SceneName; }
	void AddObj(CObject* _Obj, GROUP_TYPE _type)
	{
		Objects[(UINT)_type].push_back(_Obj);
	}
	
	void update();
	void finalupdate();
	void render(HDC _dc);

	virtual void Enter() = 0;
	virtual void Exit() = 0;


public:
	CScene();
	virtual ~CScene();
};

