
/* ==== ImportThunk_004046b4 @ 004046b4 ==== 
 * signature: LPSTR __stdcall ImportThunk_004046b4(void)
 * body: 004046b4-004046b9
 * thunk to: KERNEL32.DLL::GetCommandLineA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111b4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111b4 */

LPSTR __stdcall ImportThunk_004046b4(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}


