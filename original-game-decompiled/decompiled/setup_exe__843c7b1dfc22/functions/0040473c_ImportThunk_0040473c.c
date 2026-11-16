
/* ==== ImportThunk_0040473c @ 0040473c ==== 
 * signature: UINT __stdcall ImportThunk_0040473c(UINT uMode)
 * body: 0040473c-00404741
 * thunk to: KERNEL32.DLL::SetErrorMode
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411170
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411170 */

UINT __stdcall ImportThunk_0040473c(UINT uMode)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040473c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SetErrorMode(uMode);
  return UVar1;
}


