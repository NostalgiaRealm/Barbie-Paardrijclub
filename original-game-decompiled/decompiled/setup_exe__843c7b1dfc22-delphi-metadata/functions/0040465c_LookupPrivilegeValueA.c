
/* ==== ADVAPI32.DLL::LookupPrivilegeValueA @ 0040465c ==== 
 * signature: BOOL __stdcall LookupPrivilegeValueA(LPCSTR lpSystemName, LPCSTR lpName, PLUID lpLuid)
 * body: 0040465c-00404661
 * thunk to: ADVAPI32.DLL::LookupPrivilegeValueA
 */

BOOL __stdcall LookupPrivilegeValueA(LPCSTR lpSystemName,LPCSTR lpName,PLUID lpLuid)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040465c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = LookupPrivilegeValueA(lpSystemName,lpName,lpLuid);
  return BVar1;
}


