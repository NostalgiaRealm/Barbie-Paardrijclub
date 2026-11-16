
/* ==== KERNEL32.DLL::GetCurrentThread @ 00405d38 ==== 
 * signature: HANDLE __stdcall GetCurrentThread(void)
 * body: 00405d38-00405d3d
 * thunk to: KERNEL32.DLL::GetCurrentThread
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048032c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048032c */

HANDLE __stdcall GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405d38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}


