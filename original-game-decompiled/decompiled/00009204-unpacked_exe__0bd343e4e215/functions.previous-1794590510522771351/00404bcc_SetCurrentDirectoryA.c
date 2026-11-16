
/* ==== KERNEL32.DLL::SetCurrentDirectoryA @ 00404bcc ==== 
 * signature: BOOL __stdcall SetCurrentDirectoryA(LPCSTR lpPathName)
 * body: 00404bcc-00404bd1
 * thunk to: KERNEL32.DLL::SetCurrentDirectoryA
 */

BOOL __stdcall SetCurrentDirectoryA(LPCSTR lpPathName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetCurrentDirectoryA(lpPathName);
  return BVar1;
}


