
/* ==== ImportThunk_00404dd4 @ 00404dd4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404dd4(HWND hWnd, LPCSTR lpString)
 * body: 00404dd4-00404dd9
 * thunk to: USER32.DLL::SetWindowTextA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f308
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f308 */

BOOL __stdcall ImportThunk_00404dd4(HWND hWnd,LPCSTR lpString)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404dd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetWindowTextA(hWnd,lpString);
  return BVar1;
}


