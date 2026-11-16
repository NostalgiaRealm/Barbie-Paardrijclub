
/* ==== ImportThunk_0040470c @ 0040470c ==== 
 * signature: LCID __stdcall ImportThunk_0040470c(void)
 * body: 0040470c-00404711
 * thunk to: KERNEL32.DLL::GetSystemDefaultLCID
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411188
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411188 */

LCID __stdcall ImportThunk_0040470c(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040470c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetSystemDefaultLCID();
  return LVar1;
}


