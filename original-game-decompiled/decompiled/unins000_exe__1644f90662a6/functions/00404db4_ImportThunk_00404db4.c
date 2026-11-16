
/* ==== ImportThunk_00404db4 @ 00404db4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404db4(HWND hWnd, LPCSTR lpString, HANDLE hData)
 * body: 00404db4-00404db9
 * thunk to: USER32.DLL::SetPropA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f318
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f318 */

BOOL __stdcall ImportThunk_00404db4(HWND hWnd,LPCSTR lpString,HANDLE hData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404db4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetPropA(hWnd,lpString,hData);
  return BVar1;
}


