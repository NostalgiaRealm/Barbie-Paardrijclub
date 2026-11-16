
/* ==== ImportThunk_00404724 @ 00404724 ==== 
 * signature: BOOL __stdcall ImportThunk_00404724(LPOSVERSIONINFOA lpVersionInformation)
 * body: 00404724-00404729
 * thunk to: KERNEL32.DLL::GetVersionExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0041117c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0041117c */

BOOL __stdcall ImportThunk_00404724(LPOSVERSIONINFOA lpVersionInformation)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetVersionExA(lpVersionInformation);
  return BVar1;
}


