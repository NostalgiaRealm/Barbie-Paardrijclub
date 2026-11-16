
/* ==== ImportThunk_00404ad4 @ 00404ad4 ==== 
 * signature: LPSTR __stdcall ImportThunk_00404ad4(void)
 * body: 00404ad4-00404ad9
 * thunk to: KERNEL32.DLL::GetCommandLineA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f290
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f290 */

LPSTR __stdcall ImportThunk_00404ad4(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ad4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}


