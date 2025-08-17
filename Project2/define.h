#pragma once


#define SINGLE(type) public:\
						static type* GetInst()\
						{\
							static type mgr;\
							return &mgr;\
						}\
						private:\
							type();\
							~type()

#define DT CTimeMgr::GetInst()->getDT()
#define fDT CTimeMgr::GetInst()->getfDT()

#define Key(_key, _state) CKeyMgr::GetInst()->GetKeyState(_key) == _state
#define TAP_Key(_key) Key(_key, KEY_STATE::TAP)
#define HOLD_Key(_key) Key(_key, KEY_STATE::HOLD)
#define AWAY_Key(_key) Key(_key, KEY_STATE::AWAY)
#define NONE_Key(_key) Key(_key, KEY_STATE::NONE)


enum class GROUP_TYPE
{
	DEFAULT,
	PLAYER,
	MISSILE,
	MONSTER,


	END = 32,
};

enum class SCENE_TYPE
{
	TOOL,
	START,
	STAGE_01,
	STAGE_02,

	END,
};

enum class BRUSH_TYPE
{
	HOLLOW,
	END,
};

enum class PEN_TYPE
{
	RED,
	GREEN,
	BLUE,
	END,
};