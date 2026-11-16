
/* ==== ImportThunk_00404c14 @ 00404c14 ==== 
 * signature: int __stdcall ImportThunk_00404c14(LPCWSTR lpString)
 * body: 00404c14-00404c19
 * thunk to: KERNEL32.DLL::lstrlenW
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1f0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1f0 */

int __stdcall ImportThunk_00404c14(LPCWSTR lpString)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = lstrlenW(lpString);
  return iVar1;
}


