
/* ==== KERNEL32.DLL::GetCommandLineA @ 004011ec ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 004011ec-004011f1
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR __stdcall GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}


