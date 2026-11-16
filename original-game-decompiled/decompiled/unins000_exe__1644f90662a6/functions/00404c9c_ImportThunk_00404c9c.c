
/* ==== ImportThunk_00404c9c @ 00404c9c ==== 
 * signature: HWND __stdcall ImportThunk_00404c9c(DWORD dwExStyle, LPCSTR lpClassName, LPCSTR lpWindowName, DWORD dwStyle, int X, int Y, int nWidth, int nHeight, HWND hWndParent, HMENU hMenu, HINSTANCE hInstance, LPVOID lpParam)
 * body: 00404c9c-00404ca1
 * thunk to: USER32.DLL::CreateWindowExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3a4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3a4 */

HWND __stdcall
ImportThunk_00404c9c
          (DWORD dwExStyle,LPCSTR lpClassName,LPCSTR lpWindowName,DWORD dwStyle,int X,int Y,
          int nWidth,int nHeight,HWND hWndParent,HMENU hMenu,HINSTANCE hInstance,LPVOID lpParam)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateWindowExA(dwExStyle,lpClassName,lpWindowName,dwStyle,X,Y,nWidth,nHeight,hWndParent,
                           hMenu,hInstance,lpParam);
  return pHVar1;
}


