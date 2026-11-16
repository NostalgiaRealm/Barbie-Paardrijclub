
/* ==== ImportThunk_00404a54 @ 00404a54 ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404a54(HKEY hKey, LPCSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
 * body: 00404a54-00404a59
 * thunk to: ADVAPI32.DLL::RegOpenKeyExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1b4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1b4 */

LSTATUS __stdcall
ImportThunk_00404a54(HKEY hKey,LPCSTR lpSubKey,DWORD ulOptions,REGSAM samDesired,PHKEY phkResult)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegOpenKeyExA(hKey,lpSubKey,ulOptions,samDesired,phkResult);
  return LVar1;
}


