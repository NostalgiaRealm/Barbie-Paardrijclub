
/* ==== USER32.DLL::PostQuitMessage @ 00404d74 ==== 
 * signature: void __stdcall PostQuitMessage(int nExitCode)
 * body: 00404d74-00404d79
 * thunk to: USER32.DLL::PostQuitMessage
 */

void __stdcall PostQuitMessage(int nExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x00404d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PostQuitMessage(nExitCode);
  return;
}


