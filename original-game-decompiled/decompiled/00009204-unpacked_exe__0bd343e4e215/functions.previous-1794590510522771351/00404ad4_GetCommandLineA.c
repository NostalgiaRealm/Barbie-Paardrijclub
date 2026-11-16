
/* ==== KERNEL32.DLL::GetCommandLineA @ 00404ad4 ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 00404ad4-00404ad9
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR __stdcall GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ad4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}


