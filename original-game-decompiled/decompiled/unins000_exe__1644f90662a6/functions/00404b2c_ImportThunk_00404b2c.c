
/* ==== ImportThunk_00404b2c @ 00404b2c ==== 
 * signature: HMODULE __stdcall ImportThunk_00404b2c(LPCSTR lpModuleName)
 * body: 00404b2c-00404b31
 * thunk to: KERNEL32.DLL::GetModuleHandleA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f264
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f264 */

HMODULE __stdcall ImportThunk_00404b2c(LPCSTR lpModuleName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetModuleHandleA(lpModuleName);
  return pHVar1;
}


