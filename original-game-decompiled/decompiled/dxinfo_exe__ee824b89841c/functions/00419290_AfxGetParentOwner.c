
/* ==== AfxGetParentOwner @ 00419290 ==== 
 * signature: HWND__ * __stdcall AfxGetParentOwner(HWND__ * param_1)
 * body: 00419290-004192ea
 * note: Library Function - Single Match  struct HWND__ * __stdcall AfxGetParentOwner(struct HWND__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    struct HWND__ * __stdcall AfxGetParentOwner(struct HWND__ *)
   
   Library: Visual Studio 1998 Release */

HWND__ * AfxGetParentOwner(HWND__ *param_1)

{
  CWnd *pCVar1;
  HWND__ *pHVar2;
  uint uVar3;
  
  pCVar1 = CWnd::FromHandlePermanent(param_1);
  if (pCVar1 == (CWnd *)0x0) {
    uVar3 = GetWindowLongA(param_1,-0x10);
    if ((uVar3 & 0x40000000) == 0) {
      pHVar2 = GetWindow(param_1,4);
    }
    else {
      pHVar2 = GetParent(param_1);
    }
  }
  else {
    pHVar2 = *(HWND__ **)(pCVar1 + 0x20);
    if (pHVar2 == (HWND__ *)0x0) {
      pHVar2 = GetParent(*(HWND *)(pCVar1 + 0x1c));
    }
    pCVar1 = CWnd::FromHandle(pHVar2);
    if (pCVar1 == (CWnd *)0x0) {
      pHVar2 = (HWND__ *)0x0;
    }
    else {
      pHVar2 = *(HWND__ **)(pCVar1 + 0x1c);
    }
  }
  return pHVar2;
}


