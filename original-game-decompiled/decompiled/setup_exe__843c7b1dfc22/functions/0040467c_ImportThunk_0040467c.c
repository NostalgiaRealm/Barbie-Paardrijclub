
/* ==== ImportThunk_0040467c @ 0040467c ==== 
 * signature: LSTATUS __stdcall ImportThunk_0040467c(HKEY hKey, LPCSTR lpValueName, LPDWORD lpReserved, LPDWORD lpType, LPBYTE lpData, LPDWORD lpcbData)
 * body: 0040467c-00404681
 * thunk to: ADVAPI32.DLL::RegQueryValueExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411148
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411148 */

LSTATUS __stdcall
ImportThunk_0040467c
          (HKEY hKey,LPCSTR lpValueName,LPDWORD lpReserved,LPDWORD lpType,LPBYTE lpData,
          LPDWORD lpcbData)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040467c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegQueryValueExA(hKey,lpValueName,lpReserved,lpType,lpData,lpcbData);
  return LVar1;
}


