
/* ==== ImportThunk_00404d84 @ 00404d84 ==== 
 * signature: HANDLE __stdcall ImportThunk_00404d84(HWND hWnd, LPCSTR lpString)
 * body: 00404d84-00404d89
 * thunk to: USER32.DLL::RemovePropA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f330
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f330 */

HANDLE __stdcall ImportThunk_00404d84(HWND hWnd,LPCSTR lpString)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = RemovePropA(hWnd,lpString);
  return pvVar1;
}


