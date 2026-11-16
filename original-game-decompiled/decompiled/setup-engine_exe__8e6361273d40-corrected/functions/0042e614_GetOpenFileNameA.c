
/* ==== COMDLG32.DLL::GetOpenFileNameA @ 0042e614 ==== 
 * signature: BOOL __stdcall GetOpenFileNameA(LPOPENFILENAMEA param_1)
 * body: 0042e614-0042e619
 * thunk to: COMDLG32.DLL::GetOpenFileNameA
 */

BOOL __stdcall GetOpenFileNameA(LPOPENFILENAMEA param_1)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042e614. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetOpenFileNameA(param_1);
  return BVar1;
}


