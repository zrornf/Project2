#pragma once
enum class KEY_STATE
{
	NONE,
	TAP,
	HOLD,
	AWAY,
};

enum class KEY
{
	LEFT,
	RIGHT,
	UP,
	DOWN,

	Q,
	W,
	E,
	R,
	T,
	Y,
	U,
	I,
	O,
	P,
	A,
	S,
	D,
	F,
	G,
	H,
	J,
	K,
	L,

	ALT,
	CTRL,
	LSHIFT,
	SPACE,
	ENTER,
	ESC,

	LBTN,
	RBTN,

	LAST,
};

struct KeyInfo
{
	KEY_STATE	kstate;
	bool		bPrevPush;
};

class CKeyMgr
{
	SINGLE(CKeyMgr);

	vector<KeyInfo>	vecKey;

public:
	void Init();
	void update();

	KEY_STATE GetKeyState(KEY _key) { return vecKey[(UINT)_key].kstate; }
};

