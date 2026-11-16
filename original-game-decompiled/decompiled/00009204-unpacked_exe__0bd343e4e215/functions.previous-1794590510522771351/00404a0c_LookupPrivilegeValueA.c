
/* ==== ADVAPI32.DLL::LookupPrivilegeValueA @ 00404a0c ==== 
 * signature: BOOL __stdcall LookupPrivilegeValueA(LPCSTR lpSystemName, LPCSTR lpName, PLUID lpLuid)
 * body: 00404a0c-00404a11
 * thunk to: ADVAPI32.DLL::LookupPrivilegeValueA
 */

BOOL __stdcall LookupPrivilegeValueA(LPCSTR lpSystemName,LPCSTR lpName,PLUID lpLuid)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = LookupPrivilegeValueA(lpSystemName,lpName,lpLuid);
  return BVar1;
}


