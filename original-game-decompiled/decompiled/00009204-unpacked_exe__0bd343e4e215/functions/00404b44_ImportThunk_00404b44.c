
/* ==== ImportThunk_00404b44 @ 00404b44 ==== 
 * signature: DWORD __stdcall ImportThunk_00404b44(LPCSTR lpAppName, LPCSTR lpKeyName, LPCSTR lpDefault, LPSTR lpReturnedString, DWORD nSize)
 * body: 00404b44-00404b49
 * thunk to: KERNEL32.DLL::GetProfileStringA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f258
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f258 */

DWORD __stdcall
ImportThunk_00404b44
          (LPCSTR lpAppName,LPCSTR lpKeyName,LPCSTR lpDefault,LPSTR lpReturnedString,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetProfileStringA(lpAppName,lpKeyName,lpDefault,lpReturnedString,nSize);
  return DVar1;
}


