
/* ==== ImportThunk_0040478c @ 0040478c ==== 
 * signature: LRESULT __stdcall ImportThunk_0040478c(MSG * lpMsg)
 * body: 0040478c-00404791
 * thunk to: USER32.DLL::DispatchMessageA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111f4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111f4 */

LRESULT __stdcall ImportThunk_0040478c(MSG *lpMsg)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040478c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DispatchMessageA(lpMsg);
  return LVar1;
}


