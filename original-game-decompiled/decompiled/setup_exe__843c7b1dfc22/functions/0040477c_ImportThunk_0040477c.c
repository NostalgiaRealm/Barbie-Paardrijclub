
/* ==== ImportThunk_0040477c @ 0040477c ==== 
 * signature: HWND __stdcall ImportThunk_0040477c(DWORD dwExStyle, LPCSTR lpClassName, LPCSTR lpWindowName, DWORD dwStyle, int X, int Y, int nWidth, int nHeight, HWND hWndParent, HMENU hMenu, HINSTANCE hInstance, LPVOID lpParam)
 * body: 0040477c-00404781
 * thunk to: USER32.DLL::CreateWindowExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111fc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111fc */

HWND __stdcall
ImportThunk_0040477c
          (DWORD dwExStyle,LPCSTR lpClassName,LPCSTR lpWindowName,DWORD dwStyle,int X,int Y,
          int nWidth,int nHeight,HWND hWndParent,HMENU hMenu,HINSTANCE hInstance,LPVOID lpParam)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040477c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateWindowExA(dwExStyle,lpClassName,lpWindowName,dwStyle,X,Y,nWidth,nHeight,hWndParent,
                           hMenu,hInstance,lpParam);
  return pHVar1;
}


