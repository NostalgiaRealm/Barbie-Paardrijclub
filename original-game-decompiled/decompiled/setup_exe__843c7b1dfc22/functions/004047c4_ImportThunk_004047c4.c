
/* ==== ImportThunk_004047c4 @ 004047c4 ==== 
 * signature: LONG __stdcall ImportThunk_004047c4(HWND hWnd, int nIndex, LONG dwNewLong)
 * body: 004047c4-004047c9
 * thunk to: USER32.DLL::SetWindowLongA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111d8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111d8 */

LONG __stdcall ImportThunk_004047c4(HWND hWnd,int nIndex,LONG dwNewLong)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004047c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = SetWindowLongA(hWnd,nIndex,dwNewLong);
  return LVar1;
}


