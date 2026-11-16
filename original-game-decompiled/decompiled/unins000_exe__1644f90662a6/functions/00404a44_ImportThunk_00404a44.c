
/* ==== ImportThunk_00404a44 @ 00404a44 ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404a44(HKEY hKey, DWORD dwIndex, LPSTR lpName, LPDWORD lpcchName, LPDWORD lpReserved, LPSTR lpClass, LPDWORD lpcchClass, PFILETIME lpftLastWriteTime)
 * body: 00404a44-00404a49
 * thunk to: ADVAPI32.DLL::RegEnumKeyExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1bc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1bc */

LSTATUS __stdcall
ImportThunk_00404a44
          (HKEY hKey,DWORD dwIndex,LPSTR lpName,LPDWORD lpcchName,LPDWORD lpReserved,LPSTR lpClass,
          LPDWORD lpcchClass,PFILETIME lpftLastWriteTime)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegEnumKeyExA(hKey,dwIndex,lpName,lpcchName,lpReserved,lpClass,lpcchClass,
                        lpftLastWriteTime);
  return LVar1;
}


