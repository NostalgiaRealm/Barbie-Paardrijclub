
/* ==== USER32.DLL::ExitWindowsEx @ 00406288 ==== 
 * signature: BOOL __stdcall ExitWindowsEx(UINT uFlags, DWORD dwReason)
 * body: 00406288-0040628d
 * thunk to: USER32.DLL::ExitWindowsEx
 */

BOOL __stdcall ExitWindowsEx(UINT uFlags,DWORD dwReason)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406288. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ExitWindowsEx(uFlags,dwReason);
  return BVar1;
}


