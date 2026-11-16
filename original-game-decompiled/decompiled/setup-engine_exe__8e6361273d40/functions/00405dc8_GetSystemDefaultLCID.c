
/* ==== KERNEL32.DLL::GetSystemDefaultLCID @ 00405dc8 ==== 
 * signature: LCID __stdcall GetSystemDefaultLCID(void)
 * body: 00405dc8-00405dcd
 * thunk to: KERNEL32.DLL::GetSystemDefaultLCID
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004802e4
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004802e4 */

LCID __stdcall GetSystemDefaultLCID(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405dc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetSystemDefaultLCID();
  return LVar1;
}


