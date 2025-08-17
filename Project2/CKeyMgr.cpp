#include "pch.h"
#include "CKeyMgr.h"
#include "CCore.h"

int k_arr[(int)KEY::LAST] =
{
	VK_LEFT, // LEFT,
	VK_RIGHT, //RIGHT,
	VK_UP, //UP,
	VK_DOWN, //DOWN,
	//
   'Q',
   'W',
   'E',
   'R',
   'T',
   'Y',
   'U',
   'I',
   'O',
   'P',
   'A',
   'S',
   'D',
   'F',
   'G',
   'H',
   'J',
   'K',
   'L',
   //
   VK_MENU, //ALT,
   VK_CONTROL, //CTRL,
   VK_LSHIFT, //LSHIFT,
   VK_SPACE, //SPACE,
   VK_RETURN,//ENTER,
   VK_ESCAPE,//ESC,
   //
   VK_LBUTTON,//LBTN,
   VK_RBUTTON//RBTN,
   //
   //LAST,
};


CKeyMgr::CKeyMgr()
{
}

CKeyMgr::~CKeyMgr()
{
}

void CKeyMgr::Init()
{
	for (UINT i = 0; i < (UINT)KEY::LAST; ++i)
	{
		vecKey.push_back(KeyInfo{ KEY_STATE::NONE, false });
	}
}

void CKeyMgr::update()
{
	HWND hwnd = GetFocus();

	if (hwnd)
	{
		for (UINT i = 0; i < (UINT)KEY::LAST; ++i)
		{
			if (GetAsyncKeyState(k_arr[i]) & 0x8000)
			{
				if (false == vecKey[i].bPrevPush)
					vecKey[i].kstate = KEY_STATE::TAP;
				else
					vecKey[i].kstate = KEY_STATE::HOLD;

				vecKey[i].bPrevPush = true;
			}
			else
			{
				if (false == vecKey[i].bPrevPush)
					vecKey[i].kstate = KEY_STATE::NONE;
				else
					vecKey[i].kstate = KEY_STATE::AWAY;

				vecKey[i].bPrevPush = false;
			}

		}
	}
	else
	{
		for (UINT i = 0; i < (UINT)KEY::LAST; ++i)
		{
			if (KEY_STATE::HOLD == vecKey[i].kstate || KEY_STATE::TAP == vecKey[i].kstate)
				vecKey[i].kstate = KEY_STATE::AWAY;
			if (KEY_STATE::AWAY == vecKey[i].kstate)
				vecKey[i].kstate = KEY_STATE::NONE;

			vecKey[i].bPrevPush = false;
		}
	}
}