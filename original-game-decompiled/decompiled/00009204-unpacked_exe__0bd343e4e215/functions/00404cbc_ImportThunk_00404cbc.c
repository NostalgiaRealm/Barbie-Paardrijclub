
/* ==== ImportThunk_00404cbc @ 00404cbc ==== 
 * signature: LRESULT __stdcall ImportThunk_00404cbc(MSG * lpMsg)
 * body: 00404cbc-00404cc1
 * thunk to: USER32.DLL::DispatchMessageA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f394
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f394 */

LRESULT __stdcall ImportThunk_00404cbc(MSG *lpMsg)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404cbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DispatchMessageA(lpMsg);
  return LVar1;
}


