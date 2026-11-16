
/* ==== ImportThunk_00404a9c @ 00404a9c ==== 
 * signature: BOOL __stdcall ImportThunk_00404a9c(HANDLE hFindFile)
 * body: 00404a9c-00404aa1
 * thunk to: KERNEL32.DLL::FindClose
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2ac
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2ac */

BOOL __stdcall ImportThunk_00404a9c(HANDLE hFindFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FindClose(hFindFile);
  return BVar1;
}


