
/* ==== KERNEL32.DLL::GetExitCodeProcess @ 004046cc ==== 
 * signature: BOOL __stdcall GetExitCodeProcess(HANDLE hProcess, LPDWORD lpExitCode)
 * body: 004046cc-004046d1
 * thunk to: KERNEL32.DLL::GetExitCodeProcess
 */

BOOL __stdcall GetExitCodeProcess(HANDLE hProcess,LPDWORD lpExitCode)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetExitCodeProcess(hProcess,lpExitCode);
  return BVar1;
}


