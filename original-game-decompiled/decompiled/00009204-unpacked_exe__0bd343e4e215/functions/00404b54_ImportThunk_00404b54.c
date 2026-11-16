
/* ==== ImportThunk_00404b54 @ 00404b54 ==== 
 * signature: LCID __stdcall ImportThunk_00404b54(void)
 * body: 00404b54-00404b59
 * thunk to: KERNEL32.DLL::GetSystemDefaultLCID
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f250
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f250 */

LCID __stdcall ImportThunk_00404b54(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetSystemDefaultLCID();
  return LVar1;
}


