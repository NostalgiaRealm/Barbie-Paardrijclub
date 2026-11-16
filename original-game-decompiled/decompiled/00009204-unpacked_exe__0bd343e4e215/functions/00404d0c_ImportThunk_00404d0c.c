
/* ==== ImportThunk_00404d0c @ 00404d0c ==== 
 * signature: HANDLE __stdcall ImportThunk_00404d0c(HWND hWnd, LPCSTR lpString)
 * body: 00404d0c-00404d11
 * thunk to: USER32.DLL::GetPropA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f36c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f36c */

HANDLE __stdcall ImportThunk_00404d0c(HWND hWnd,LPCSTR lpString)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetPropA(hWnd,lpString);
  return pvVar1;
}


