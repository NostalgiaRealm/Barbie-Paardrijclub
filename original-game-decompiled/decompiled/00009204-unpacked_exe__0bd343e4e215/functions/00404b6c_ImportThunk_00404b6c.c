
/* ==== ImportThunk_00404b6c @ 00404b6c ==== 
 * signature: BOOL __stdcall ImportThunk_00404b6c(LPOSVERSIONINFOA lpVersionInformation)
 * body: 00404b6c-00404b71
 * thunk to: KERNEL32.DLL::GetVersionExA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f244
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f244 */

BOOL __stdcall ImportThunk_00404b6c(LPOSVERSIONINFOA lpVersionInformation)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetVersionExA(lpVersionInformation);
  return BVar1;
}


