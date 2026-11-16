
/* ==== KERNEL32.DLL::GetCurrentThread @ 00404aec ==== 
 * signature: HANDLE __stdcall GetCurrentThread(void)
 * body: 00404aec-00404af1
 * thunk to: KERNEL32.DLL::GetCurrentThread
 */

HANDLE __stdcall GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404aec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}


