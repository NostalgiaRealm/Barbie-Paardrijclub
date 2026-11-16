
/* ==== ADVAPI32.DLL::RegDeleteKeyA @ 00405c30 ==== 
 * signature: LSTATUS __stdcall RegDeleteKeyA(HKEY hKey, LPCSTR lpSubKey)
 * body: 00405c30-00405c35
 * thunk to: ADVAPI32.DLL::RegDeleteKeyA
 */

LSTATUS __stdcall RegDeleteKeyA(HKEY hKey,LPCSTR lpSubKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405c30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegDeleteKeyA(hKey,lpSubKey);
  return LVar1;
}


