
/* ==== ImportThunk_00404a64 @ 00404a64 ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404a64(HKEY hKey, LPCSTR lpValueName, LPDWORD lpReserved, LPDWORD lpType, LPBYTE lpData, LPDWORD lpcbData)
 * body: 00404a64-00404a69
 * thunk to: ADVAPI32.DLL::RegQueryValueExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1ac
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1ac */

LSTATUS __stdcall
ImportThunk_00404a64
          (HKEY hKey,LPCSTR lpValueName,LPDWORD lpReserved,LPDWORD lpType,LPBYTE lpData,
          LPDWORD lpcbData)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegQueryValueExA(hKey,lpValueName,lpReserved,lpType,lpData,lpcbData);
  return LVar1;
}


