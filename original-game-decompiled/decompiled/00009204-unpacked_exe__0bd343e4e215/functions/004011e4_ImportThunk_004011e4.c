
/* ==== ImportThunk_004011e4 @ 004011e4 ==== 
 * signature: LPSTR __stdcall ImportThunk_004011e4(void)
 * body: 004011e4-004011e9
 * thunk to: KERNEL32.DLL::GetCommandLineA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f150
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f150 */

LPSTR __stdcall ImportThunk_004011e4(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}


