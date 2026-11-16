
/* ==== ADVAPI32.DLL::RegDeleteValueA @ 00404a3c ==== 
 * signature: LSTATUS __stdcall RegDeleteValueA(HKEY hKey, LPCSTR lpValueName)
 * body: 00404a3c-00404a41
 * thunk to: ADVAPI32.DLL::RegDeleteValueA
 */

LSTATUS __stdcall RegDeleteValueA(HKEY hKey,LPCSTR lpValueName)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegDeleteValueA(hKey,lpValueName);
  return LVar1;
}


