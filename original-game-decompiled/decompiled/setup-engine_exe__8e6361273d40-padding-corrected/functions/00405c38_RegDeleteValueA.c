
/* ==== ADVAPI32.DLL::RegDeleteValueA @ 00405c38 ==== 
 * signature: LSTATUS __stdcall RegDeleteValueA(HKEY hKey, LPCSTR lpValueName)
 * body: 00405c38-00405c3d
 * thunk to: ADVAPI32.DLL::RegDeleteValueA
 */

LSTATUS __stdcall RegDeleteValueA(HKEY hKey,LPCSTR lpValueName)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405c38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegDeleteValueA(hKey,lpValueName);
  return LVar1;
}


