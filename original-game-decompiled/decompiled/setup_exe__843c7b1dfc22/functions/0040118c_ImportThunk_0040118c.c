
/* ==== ImportThunk_0040118c @ 0040118c ==== 
 * signature: noreturn void __stdcall ImportThunk_0040118c(UINT uExitCode)
 * body: 0040118c-00401191
 * thunk to: KERNEL32.DLL::ExitProcess
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411118
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411118 */

void __stdcall ImportThunk_0040118c(UINT uExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x0040118c. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  ExitProcess(uExitCode);
  return;
}


