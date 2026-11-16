
/* ==== FUN_00402ac0 @ 00402ac0 ==== 
 * signature: undefined4 __stdcall FUN_00402ac0(HINSTANCE param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00402ac0-00402c58
 */

undefined4 FUN_00402ac0(HINSTANCE param_1,int param_2,undefined4 param_3,int param_4)

{
  ATOM AVar1;
  HWND hWndParent;
  HWND hWnd;
  int iVar2;
  tagRECT tStack_54;
  WNDCLASSA WStack_44;
  tagMSG tStack_1c;
  
  if (param_2 != 0) {
    return 0;
  }
  Ordinal_17();
  WStack_44.style = 0;
  DAT_00407370 = param_1;
  WStack_44.cbClsExtra = 0;
  WStack_44.cbWndExtra = 0;
  WStack_44.hInstance = param_1;
  WStack_44.lpfnWndProc = AppWndProc;
  WStack_44.hIcon = LoadIconA(param_1,(LPCSTR)0x1f4);
  WStack_44.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  WStack_44.hbrBackground = (HBRUSH)0x0;
  WStack_44.lpszMenuName = (LPCSTR)0x0;
  WStack_44.lpszClassName = s_DxTool_00407348;
  AVar1 = RegisterClassA(&WStack_44);
  if (AVar1 == 0) {
    return 0;
  }
  hWndParent = CreateWindowExA(0,s_DxTool_00407348,s_DirectX_Driver_Tool_00407350,0xca0000,
                               -0x80000000,-0x80000000,0,0,(HWND)0x0,(HMENU)0x0,param_1,(LPVOID)0x0)
  ;
  if ((hWndParent != (HWND)0x0) &&
     (hWnd = CreateDialogParamA(DAT_00407370,(LPCSTR)0x65,hWndParent,FUN_00402c60,0),
     hWnd != (HWND)0x0)) {
    GetWindowRect(hWnd,&tStack_54);
    AdjustWindowRect(&tStack_54,0xca0000,0);
    SetWindowPos(hWndParent,(HWND)0x0,0,0,tStack_54.right - tStack_54.left,
                 tStack_54.bottom - tStack_54.top,0x42);
    ShowWindow(hWnd,param_4);
    UpdateWindow(hWnd);
    ShowWindow(hWndParent,param_4);
    UpdateWindow(hWndParent);
    iVar2 = GetMessageA(&tStack_1c,(HWND)0x0,0,0);
    while (iVar2 != 0) {
      TranslateMessage(&tStack_1c);
      DispatchMessageA(&tStack_1c);
      iVar2 = GetMessageA(&tStack_1c,(HWND)0x0,0,0);
    }
  }
  return tStack_1c.wParam;
}


