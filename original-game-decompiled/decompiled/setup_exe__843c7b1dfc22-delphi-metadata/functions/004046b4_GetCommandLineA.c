
/* ==== KERNEL32.DLL::GetCommandLineA @ 004046b4 ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 004046b4-004046b9
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR __stdcall GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}


