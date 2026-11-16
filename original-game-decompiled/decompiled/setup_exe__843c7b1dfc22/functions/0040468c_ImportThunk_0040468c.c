
/* ==== ImportThunk_0040468c @ 0040468c ==== 
 * signature: BOOL __stdcall ImportThunk_0040468c(LPCSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
 * body: 0040468c-00404691
 * thunk to: KERNEL32.DLL::CreateDirectoryA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111c8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111c8 */

BOOL __stdcall ImportThunk_0040468c(LPCSTR lpPathName,LPSECURITY_ATTRIBUTES lpSecurityAttributes)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040468c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CreateDirectoryA(lpPathName,lpSecurityAttributes);
  return BVar1;
}


