
/* ==== KERNEL32.DLL::GetCurrentThread @ 00405d38 ==== 
 * signature: HANDLE __stdcall GetCurrentThread(void)
 * body: 00405d38-00405d3d
 * thunk to: KERNEL32.DLL::GetCurrentThread
 */

HANDLE __stdcall GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405d38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}


