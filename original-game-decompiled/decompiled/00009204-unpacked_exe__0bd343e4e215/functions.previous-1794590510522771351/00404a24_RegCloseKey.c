
/* ==== ADVAPI32.DLL::RegCloseKey @ 00404a24 ==== 
 * signature: LSTATUS __stdcall RegCloseKey(HKEY hKey)
 * body: 00404a24-00404a29
 * thunk to: ADVAPI32.DLL::RegCloseKey
 */

LSTATUS __stdcall RegCloseKey(HKEY hKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegCloseKey(hKey);
  return LVar1;
}


