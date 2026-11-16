
/* ==== ImportThunk_00404a94 @ 00404a94 ==== 
 * signature: BOOL __stdcall ImportThunk_00404a94(LPCSTR lpFileName)
 * body: 00404a94-00404a99
 * thunk to: KERNEL32.DLL::DeleteFileA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2b0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2b0 */

BOOL __stdcall ImportThunk_00404a94(LPCSTR lpFileName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteFileA(lpFileName);
  return BVar1;
}


