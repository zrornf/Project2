#pragma once
class CTimeMgr
{
	SINGLE(CTimeMgr);

private:
	LARGE_INTEGER		CurFreq;
	LARGE_INTEGER		PrevCount;
	LARGE_INTEGER		CurCount;

	double				AccCount;
	double				m_DT;
	UINT				CallCount;
	UINT				FPS;
public:
	void Init();
	void update();
	void render();

	double	getDT() const { return m_DT; }
	float	getfDT() const { return (float)m_DT; }
};

