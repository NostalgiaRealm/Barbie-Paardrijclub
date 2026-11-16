
/* ==== KERNEL32.DLL::GetCommandLineA @ 00405d10 ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 00405d10-00405d15
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR __stdcall GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405d10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}


