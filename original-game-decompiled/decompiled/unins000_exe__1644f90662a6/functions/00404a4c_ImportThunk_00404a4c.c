
/* ==== ImportThunk_00404a4c @ 00404a4c ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404a4c(HKEY hKey, DWORD dwIndex, LPSTR lpValueName, LPDWORD lpcchValueName, LPDWORD lpReserved, LPDWORD lpType, LPBYTE lpData, LPDWORD lpcbData)
 * body: 00404a4c-00404a51
 * thunk to: ADVAPI32.DLL::RegEnumValueA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1b8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1b8 */

LSTATUS __stdcall
ImportThunk_00404a4c
          (HKEY hKey,DWORD dwIndex,LPSTR lpValueName,LPDWORD lpcchValueName,LPDWORD lpReserved,
          LPDWORD lpType,LPBYTE lpData,LPDWORD lpcbData)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegEnumValueA(hKey,dwIndex,lpValueName,lpcchValueName,lpReserved,lpType,lpData,lpcbData);
  return LVar1;
}


