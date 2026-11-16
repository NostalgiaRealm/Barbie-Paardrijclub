
/* ==== ImportThunk_00404a6c @ 00404a6c ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404a6c(HKEY hKey, LPCSTR lpValueName, DWORD Reserved, DWORD dwType, BYTE * lpData, DWORD cbData)
 * body: 00404a6c-00404a71
 * thunk to: ADVAPI32.DLL::RegSetValueExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1a8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1a8 */

LSTATUS __stdcall
ImportThunk_00404a6c
          (HKEY hKey,LPCSTR lpValueName,DWORD Reserved,DWORD dwType,BYTE *lpData,DWORD cbData)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegSetValueExA(hKey,lpValueName,Reserved,dwType,lpData,cbData);
  return LVar1;
}


