
/* ==== KERNEL32.DLL::GetExitCodeProcess @ 00404afc ==== 
 * signature: BOOL __stdcall GetExitCodeProcess(HANDLE hProcess, LPDWORD lpExitCode)
 * body: 00404afc-00404b01
 * thunk to: KERNEL32.DLL::GetExitCodeProcess
 */

BOOL __stdcall GetExitCodeProcess(HANDLE hProcess,LPDWORD lpExitCode)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404afc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetExitCodeProcess(hProcess,lpExitCode);
  return BVar1;
}


