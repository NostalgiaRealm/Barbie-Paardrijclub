
/* ==== ImportThunk_00404bd4 @ 00404bd4 ==== 
 * signature: UINT __stdcall ImportThunk_00404bd4(UINT uMode)
 * body: 00404bd4-00404bd9
 * thunk to: KERNEL32.DLL::SetErrorMode
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f210
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f210 */

UINT __stdcall ImportThunk_00404bd4(UINT uMode)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SetErrorMode(uMode);
  return UVar1;
}


