
/* ==== ImportThunk_00404a7c @ 00404a7c ==== 
 * signature: BOOL __stdcall ImportThunk_00404a7c(LPCSTR lpExistingFileName, LPCSTR lpNewFileName, BOOL bFailIfExists)
 * body: 00404a7c-00404a81
 * thunk to: KERNEL32.DLL::CopyFileA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2bc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2bc */

BOOL __stdcall
ImportThunk_00404a7c(LPCSTR lpExistingFileName,LPCSTR lpNewFileName,BOOL bFailIfExists)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CopyFileA(lpExistingFileName,lpNewFileName,bFailIfExists);
  return BVar1;
}


