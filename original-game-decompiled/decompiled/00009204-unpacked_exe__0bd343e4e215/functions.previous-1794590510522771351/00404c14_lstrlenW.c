
/* ==== KERNEL32.DLL::lstrlenW @ 00404c14 ==== 
 * signature: int __stdcall lstrlenW(LPCWSTR lpString)
 * body: 00404c14-00404c19
 * thunk to: KERNEL32.DLL::lstrlenW
 */

int __stdcall lstrlenW(LPCWSTR lpString)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = lstrlenW(lpString);
  return iVar1;
}


