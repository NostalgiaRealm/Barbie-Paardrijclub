
/* ==== USER32.DLL::ExitWindowsEx @ 00404ce4 ==== 
 * signature: BOOL __stdcall ExitWindowsEx(UINT uFlags, DWORD dwReason)
 * body: 00404ce4-00404ce9
 * thunk to: USER32.DLL::ExitWindowsEx
 */

BOOL __stdcall ExitWindowsEx(UINT uFlags,DWORD dwReason)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ce4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ExitWindowsEx(uFlags,dwReason);
  return BVar1;
}


