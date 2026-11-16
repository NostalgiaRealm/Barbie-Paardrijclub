
/* ==== ImportThunk_004047bc @ 004047bc ==== 
 * signature: BOOL __stdcall ImportThunk_004047bc(LPMSG lpMsg, HWND hWnd, UINT wMsgFilterMin, UINT wMsgFilterMax, UINT wRemoveMsg)
 * body: 004047bc-004047c1
 * thunk to: USER32.DLL::PeekMessageA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111dc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111dc */

BOOL __stdcall
ImportThunk_004047bc(LPMSG lpMsg,HWND hWnd,UINT wMsgFilterMin,UINT wMsgFilterMax,UINT wRemoveMsg)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004047bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = PeekMessageA(lpMsg,hWnd,wMsgFilterMin,wMsgFilterMax,wRemoveMsg);
  return BVar1;
}


