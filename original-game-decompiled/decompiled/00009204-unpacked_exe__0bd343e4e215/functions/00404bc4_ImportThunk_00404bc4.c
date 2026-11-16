
/* ==== ImportThunk_00404bc4 @ 00404bc4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404bc4(LPCSTR lpPathName)
 * body: 00404bc4-00404bc9
 * thunk to: KERNEL32.DLL::RemoveDirectoryA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f218
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f218 */

BOOL __stdcall ImportThunk_00404bc4(LPCSTR lpPathName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RemoveDirectoryA(lpPathName);
  return BVar1;
}


