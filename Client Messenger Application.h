
// Client Messenger Application.h : main header file for the PROJECT_NAME application
//

#pragma once

#ifndef __AFXWIN_H__
	#error "include 'pch.h' before including this file for PCH"
#endif

#include "resource.h"		// main symbols


// CClientMessengerApplicationApp:
// See Client Messenger Application.cpp for the implementation of this class
//

class CClientMessengerApplicationApp : public CWinApp
{
public:
	CClientMessengerApplicationApp();

// Overrides
public:
	virtual BOOL InitInstance();

// Implementation

	DECLARE_MESSAGE_MAP()
};

extern CClientMessengerApplicationApp theApp;
