
/* ==== ImportThunk_0040465c @ 0040465c ==== 
 * signature: BOOL __stdcall ImportThunk_0040465c(LPCSTR lpSystemName, LPCSTR lpName, PLUID lpLuid)
 * body: 0040465c-00404661
 * thunk to: ADVAPI32.DLL::LookupPrivilegeValueA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411158
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411158 */

BOOL __stdcall ImportThunk_0040465c(LPCSTR lpSystemName,LPCSTR lpName,PLUID lpLuid)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040465c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = LookupPrivilegeValueA(lpSystemName,lpName,lpLuid);
  return BVar1;
}


