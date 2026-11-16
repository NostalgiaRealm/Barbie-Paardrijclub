
/* ==== KERNEL32.DLL::GetSystemDefaultLCID @ 0040470c ==== 
 * signature: LCID __stdcall GetSystemDefaultLCID(void)
 * body: 0040470c-00404711
 * thunk to: KERNEL32.DLL::GetSystemDefaultLCID
 */

LCID __stdcall GetSystemDefaultLCID(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040470c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetSystemDefaultLCID();
  return LVar1;
}


