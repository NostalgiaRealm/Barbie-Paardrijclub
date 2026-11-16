
/* ==== KERNEL32.DLL::GetCurrentProcess @ 004046bc ==== 
 * signature: HANDLE __stdcall GetCurrentProcess(void)
 * body: 004046bc-004046c1
 * thunk to: KERNEL32.DLL::GetCurrentProcess
 */

HANDLE __stdcall GetCurrentProcess(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentProcess();
  return pvVar1;
}


