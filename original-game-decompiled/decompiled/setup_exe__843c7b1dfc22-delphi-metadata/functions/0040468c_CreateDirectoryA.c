
/* ==== KERNEL32.DLL::CreateDirectoryA @ 0040468c ==== 
 * signature: BOOL __stdcall CreateDirectoryA(LPCSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
 * body: 0040468c-00404691
 * thunk to: KERNEL32.DLL::CreateDirectoryA
 */

BOOL __stdcall CreateDirectoryA(LPCSTR lpPathName,LPSECURITY_ATTRIBUTES lpSecurityAttributes)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040468c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CreateDirectoryA(lpPathName,lpSecurityAttributes);
  return BVar1;
}


