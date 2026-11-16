
/* ==== ImportThunk_00404b34 @ 00404b34 ==== 
 * signature: DWORD __stdcall ImportThunk_00404b34(LPCSTR lpAppName, LPCSTR lpKeyName, LPCSTR lpDefault, LPSTR lpReturnedString, DWORD nSize, LPCSTR lpFileName)
 * body: 00404b34-00404b39
 * thunk to: KERNEL32.DLL::GetPrivateProfileStringA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f260
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f260 */

DWORD __stdcall
ImportThunk_00404b34
          (LPCSTR lpAppName,LPCSTR lpKeyName,LPCSTR lpDefault,LPSTR lpReturnedString,DWORD nSize,
          LPCSTR lpFileName)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetPrivateProfileStringA(lpAppName,lpKeyName,lpDefault,lpReturnedString,nSize,lpFileName);
  return DVar1;
}


