
/* ==== ADVAPI32.DLL::LookupPrivilegeValueA @ 00405c08 ==== 
 * signature: BOOL __stdcall LookupPrivilegeValueA(LPCSTR lpSystemName, LPCSTR lpName, PLUID lpLuid)
 * body: 00405c08-00405c0d
 * thunk to: ADVAPI32.DLL::LookupPrivilegeValueA
 */

BOOL __stdcall LookupPrivilegeValueA(LPCSTR lpSystemName,LPCSTR lpName,PLUID lpLuid)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405c08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = LookupPrivilegeValueA(lpSystemName,lpName,lpLuid);
  return BVar1;
}


