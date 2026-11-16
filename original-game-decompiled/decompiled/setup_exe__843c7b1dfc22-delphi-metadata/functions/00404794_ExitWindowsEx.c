
/* ==== USER32.DLL::ExitWindowsEx @ 00404794 ==== 
 * signature: BOOL __stdcall ExitWindowsEx(UINT uFlags, DWORD dwReason)
 * body: 00404794-00404799
 * thunk to: USER32.DLL::ExitWindowsEx
 */

BOOL __stdcall ExitWindowsEx(UINT uFlags,DWORD dwReason)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404794. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ExitWindowsEx(uFlags,dwReason);
  return BVar1;
}


