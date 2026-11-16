
/* ==== ImportThunk_00404734 @ 00404734 ==== 
 * signature: BOOL __stdcall ImportThunk_00404734(LPCSTR lpPathName)
 * body: 00404734-00404739
 * thunk to: KERNEL32.DLL::RemoveDirectoryA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411174
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411174 */

BOOL __stdcall ImportThunk_00404734(LPCSTR lpPathName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RemoveDirectoryA(lpPathName);
  return BVar1;
}


