#pragma once
class CRes
{

	wstring	Keycode;
	wstring	path;


public:
	const wstring& getKey() { return Keycode; }
	const wstring& getPath() { return path; }

	void setKey(wstring _key) { Keycode = _key; }
	void setRelPath(wstring _path) { path = _path; }


	CRes();
	~CRes();
};

