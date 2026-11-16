
/* ==== ImportThunk_004011f4 @ 004011f4 ==== 
 * signature: HMODULE __stdcall ImportThunk_004011f4(LPCSTR lpModuleName)
 * body: 004011f4-004011f9
 * thunk to: KERNEL32.DLL::GetModuleHandleA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f148
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f148 */

HMODULE __stdcall ImportThunk_004011f4(LPCSTR lpModuleName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetModuleHandleA(lpModuleName);
  return pHVar1;
}


