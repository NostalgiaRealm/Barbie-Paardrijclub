
/* ==== ADVAPI32.DLL::RegDeleteKeyA @ 00404a34 ==== 
 * signature: LSTATUS __stdcall RegDeleteKeyA(HKEY hKey, LPCSTR lpSubKey)
 * body: 00404a34-00404a39
 * thunk to: ADVAPI32.DLL::RegDeleteKeyA
 */

LSTATUS __stdcall RegDeleteKeyA(HKEY hKey,LPCSTR lpSubKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegDeleteKeyA(hKey,lpSubKey);
  return LVar1;
}


