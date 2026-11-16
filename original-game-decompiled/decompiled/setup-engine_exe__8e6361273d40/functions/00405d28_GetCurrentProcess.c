
/* ==== KERNEL32.DLL::GetCurrentProcess @ 00405d28 ==== 
 * signature: HANDLE __stdcall GetCurrentProcess(void)
 * body: 00405d28-00405d2d
 * thunk to: KERNEL32.DLL::GetCurrentProcess
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480334
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480334 */

HANDLE __stdcall GetCurrentProcess(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405d28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentProcess();
  return pvVar1;
}


