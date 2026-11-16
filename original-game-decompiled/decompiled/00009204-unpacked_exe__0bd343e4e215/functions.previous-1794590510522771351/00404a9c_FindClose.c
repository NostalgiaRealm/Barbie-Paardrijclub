
/* ==== KERNEL32.DLL::FindClose @ 00404a9c ==== 
 * signature: BOOL __stdcall FindClose(HANDLE hFindFile)
 * body: 00404a9c-00404aa1
 * thunk to: KERNEL32.DLL::FindClose
 */

BOOL __stdcall FindClose(HANDLE hFindFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FindClose(hFindFile);
  return BVar1;
}


