
/* ==== ImportThunk_00404dbc @ 00404dbc ==== 
 * signature: UINT_PTR __stdcall ImportThunk_00404dbc(HWND hWnd, UINT_PTR nIDEvent, UINT uElapse, TIMERPROC lpTimerFunc)
 * body: 00404dbc-00404dc1
 * thunk to: USER32.DLL::SetTimer
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f314
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f314 */

UINT_PTR __stdcall
ImportThunk_00404dbc(HWND hWnd,UINT_PTR nIDEvent,UINT uElapse,TIMERPROC lpTimerFunc)

{
  UINT_PTR UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404dbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SetTimer(hWnd,nIDEvent,uElapse,lpTimerFunc);
  return UVar1;
}


