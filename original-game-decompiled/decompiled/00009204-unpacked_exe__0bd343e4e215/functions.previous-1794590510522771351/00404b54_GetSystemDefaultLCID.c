
/* ==== KERNEL32.DLL::GetSystemDefaultLCID @ 00404b54 ==== 
 * signature: LCID __stdcall GetSystemDefaultLCID(void)
 * body: 00404b54-00404b59
 * thunk to: KERNEL32.DLL::GetSystemDefaultLCID
 */

LCID __stdcall GetSystemDefaultLCID(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetSystemDefaultLCID();
  return LVar1;
}


