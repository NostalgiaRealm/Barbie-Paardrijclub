
/* ==== ImportThunk_00404674 @ 00404674 ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404674(HKEY hKey, LPCSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
 * body: 00404674-00404679
 * thunk to: ADVAPI32.DLL::RegOpenKeyExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0041114c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0041114c */

LSTATUS __stdcall
ImportThunk_00404674(HKEY hKey,LPCSTR lpSubKey,DWORD ulOptions,REGSAM samDesired,PHKEY phkResult)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404674. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegOpenKeyExA(hKey,lpSubKey,ulOptions,samDesired,phkResult);
  return LVar1;
}


