
/* ==== ImportThunk_00404a2c @ 00404a2c ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404a2c(HKEY hKey, LPCSTR lpSubKey, DWORD Reserved, LPSTR lpClass, DWORD dwOptions, REGSAM samDesired, LPSECURITY_ATTRIBUTES lpSecurityAttributes, PHKEY phkResult, LPDWORD lpdwDisposition)
 * body: 00404a2c-00404a31
 * thunk to: ADVAPI32.DLL::RegCreateKeyExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1c8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1c8 */

LSTATUS __stdcall
ImportThunk_00404a2c
          (HKEY hKey,LPCSTR lpSubKey,DWORD Reserved,LPSTR lpClass,DWORD dwOptions,REGSAM samDesired,
          LPSECURITY_ATTRIBUTES lpSecurityAttributes,PHKEY phkResult,LPDWORD lpdwDisposition)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegCreateKeyExA(hKey,lpSubKey,Reserved,lpClass,dwOptions,samDesired,lpSecurityAttributes,
                          phkResult,lpdwDisposition);
  return LVar1;
}


