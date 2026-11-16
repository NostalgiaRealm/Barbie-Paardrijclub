
/* ==== ImportThunk_004046fc @ 004046fc ==== 
 * signature: HMODULE __stdcall ImportThunk_004046fc(LPCSTR lpModuleName)
 * body: 004046fc-00404701
 * thunk to: KERNEL32.DLL::GetModuleHandleA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411190
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411190 */

HMODULE __stdcall ImportThunk_004046fc(LPCSTR lpModuleName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetModuleHandleA(lpModuleName);
  return pHVar1;
}


