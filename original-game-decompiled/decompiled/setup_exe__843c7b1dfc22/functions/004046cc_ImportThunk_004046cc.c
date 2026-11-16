
/* ==== ImportThunk_004046cc @ 004046cc ==== 
 * signature: BOOL __stdcall ImportThunk_004046cc(HANDLE hProcess, LPDWORD lpExitCode)
 * body: 004046cc-004046d1
 * thunk to: KERNEL32.DLL::GetExitCodeProcess
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111a8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111a8 */

BOOL __stdcall ImportThunk_004046cc(HANDLE hProcess,LPDWORD lpExitCode)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetExitCodeProcess(hProcess,lpExitCode);
  return BVar1;
}


