
/* ==== KERNEL32.DLL::GetCurrentProcess @ 00404ae4 ==== 
 * signature: HANDLE __stdcall GetCurrentProcess(void)
 * body: 00404ae4-00404ae9
 * thunk to: KERNEL32.DLL::GetCurrentProcess
 */

HANDLE __stdcall GetCurrentProcess(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentProcess();
  return pvVar1;
}


