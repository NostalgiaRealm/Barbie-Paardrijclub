
/* ==== KERNEL32.DLL::GetCommandLineA @ 004011e4 ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 004011e4-004011e9
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR __stdcall GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}


