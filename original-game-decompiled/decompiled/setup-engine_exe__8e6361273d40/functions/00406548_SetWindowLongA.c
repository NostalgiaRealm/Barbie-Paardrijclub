
/* ==== USER32.DLL::SetWindowLongA @ 00406548 ==== 
 * signature: LONG __stdcall SetWindowLongA(HWND hWnd, int nIndex, LONG dwNewLong)
 * body: 00406548-0040654d
 * thunk to: USER32.DLL::SetWindowLongA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048050c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048050c */

LONG __stdcall SetWindowLongA(HWND hWnd,int nIndex,LONG dwNewLong)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406548. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = SetWindowLongA(hWnd,nIndex,dwNewLong);
  return LVar1;
}


