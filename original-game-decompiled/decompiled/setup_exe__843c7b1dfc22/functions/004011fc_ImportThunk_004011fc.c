
/* ==== ImportThunk_004011fc @ 004011fc ==== 
 * signature: HMODULE __stdcall ImportThunk_004011fc(LPCSTR lpModuleName)
 * body: 004011fc-00401201
 * thunk to: KERNEL32.DLL::GetModuleHandleA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004110e4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004110e4 */

HMODULE __stdcall ImportThunk_004011fc(LPCSTR lpModuleName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetModuleHandleA(lpModuleName);
  return pHVar1;
}


