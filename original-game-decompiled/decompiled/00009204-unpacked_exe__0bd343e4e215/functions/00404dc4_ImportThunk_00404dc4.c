
/* ==== ImportThunk_00404dc4 @ 00404dc4 ==== 
 * signature: LONG __stdcall ImportThunk_00404dc4(HWND hWnd, int nIndex, LONG dwNewLong)
 * body: 00404dc4-00404dc9
 * thunk to: USER32.DLL::SetWindowLongA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f310
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f310 */

LONG __stdcall ImportThunk_00404dc4(HWND hWnd,int nIndex,LONG dwNewLong)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404dc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = SetWindowLongA(hWnd,nIndex,dwNewLong);
  return LVar1;
}


