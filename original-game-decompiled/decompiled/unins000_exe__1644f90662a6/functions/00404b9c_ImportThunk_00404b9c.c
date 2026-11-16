
/* ==== ImportThunk_00404b9c @ 00404b9c ==== 
 * signature: BOOL __stdcall ImportThunk_00404b9c(LPCSTR lpExistingFileName, LPCSTR lpNewFileName, DWORD dwFlags)
 * body: 00404b9c-00404ba1
 * thunk to: KERNEL32.DLL::MoveFileExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f22c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f22c */

BOOL __stdcall ImportThunk_00404b9c(LPCSTR lpExistingFileName,LPCSTR lpNewFileName,DWORD dwFlags)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = MoveFileExA(lpExistingFileName,lpNewFileName,dwFlags);
  return BVar1;
}


