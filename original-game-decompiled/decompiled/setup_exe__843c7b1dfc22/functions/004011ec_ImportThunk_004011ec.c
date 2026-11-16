
/* ==== ImportThunk_004011ec @ 004011ec ==== 
 * signature: LPSTR __stdcall ImportThunk_004011ec(void)
 * body: 004011ec-004011f1
 * thunk to: KERNEL32.DLL::GetCommandLineA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004110ec
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004110ec */

LPSTR __stdcall ImportThunk_004011ec(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}


