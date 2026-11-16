
/* ==== ImportThunk_00404d74 @ 00404d74 ==== 
 * signature: void __stdcall ImportThunk_00404d74(int nExitCode)
 * body: 00404d74-00404d79
 * thunk to: USER32.DLL::PostQuitMessage
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f338
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f338 */

void __stdcall ImportThunk_00404d74(int nExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x00404d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PostQuitMessage(nExitCode);
  return;
}


