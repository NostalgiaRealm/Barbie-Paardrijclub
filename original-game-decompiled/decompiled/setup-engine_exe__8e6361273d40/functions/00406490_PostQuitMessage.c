
/* ==== USER32.DLL::PostQuitMessage @ 00406490 ==== 
 * signature: void __stdcall PostQuitMessage(int nExitCode)
 * body: 00406490-00406495
 * thunk to: USER32.DLL::PostQuitMessage
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480568
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480568 */

void __stdcall PostQuitMessage(int nExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x00406490. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PostQuitMessage(nExitCode);
  return;
}


