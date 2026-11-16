
/* ==== ImportThunk_00404c04 @ 00404c04 ==== 
 * signature: BOOL __stdcall ImportThunk_00404c04(LPCSTR lpAppName, LPCSTR lpKeyName, LPCSTR lpString, LPCSTR lpFileName)
 * body: 00404c04-00404c09
 * thunk to: KERNEL32.DLL::WritePrivateProfileStringA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1f8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1f8 */

BOOL __stdcall
ImportThunk_00404c04(LPCSTR lpAppName,LPCSTR lpKeyName,LPCSTR lpString,LPCSTR lpFileName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  return BVar1;
}


