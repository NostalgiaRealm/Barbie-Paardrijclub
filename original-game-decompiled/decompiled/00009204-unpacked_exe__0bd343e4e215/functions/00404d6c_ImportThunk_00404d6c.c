
/* ==== ImportThunk_00404d6c @ 00404d6c ==== 
 * signature: BOOL __stdcall ImportThunk_00404d6c(LPMSG lpMsg, HWND hWnd, UINT wMsgFilterMin, UINT wMsgFilterMax, UINT wRemoveMsg)
 * body: 00404d6c-00404d71
 * thunk to: USER32.DLL::PeekMessageA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f33c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f33c */

BOOL __stdcall
ImportThunk_00404d6c(LPMSG lpMsg,HWND hWnd,UINT wMsgFilterMin,UINT wMsgFilterMax,UINT wRemoveMsg)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = PeekMessageA(lpMsg,hWnd,wMsgFilterMin,wMsgFilterMax,wRemoveMsg);
  return BVar1;
}


