
/* ==== CWnd::WalkPreTranslateTree @ 00419b2f ==== 
 * signature: int __stdcall WalkPreTranslateTree(HWND__ * param_1, tagMSG * param_2)
 * body: 00419b2f-00419b74
 * note: Library Function - Single Match  public: static int __stdcall CWnd::WalkPreTranslateTree(struct HWND__ *,struct tagMSG *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static int __stdcall CWnd::WalkPreTranslateTree(struct HWND__ *,struct tagMSG *)
   
   Library: Visual Studio 1998 Release */

int CWnd::WalkPreTranslateTree(HWND__ *param_1,tagMSG *param_2)

{
  CWnd *pCVar1;
  int iVar2;
  HWND__ *hWnd;
  
  hWnd = param_2->hwnd;
  while( true ) {
    if (hWnd == (HWND__ *)0x0) {
      return 0;
    }
    pCVar1 = FromHandlePermanent(hWnd);
    if ((pCVar1 != (CWnd *)0x0) &&
       (iVar2 = (**(code **)(*(int *)pCVar1 + 0x98))(param_2), iVar2 != 0)) break;
    if (hWnd == param_1) {
      return 0;
    }
    hWnd = GetParent(hWnd);
  }
  return 1;
}


