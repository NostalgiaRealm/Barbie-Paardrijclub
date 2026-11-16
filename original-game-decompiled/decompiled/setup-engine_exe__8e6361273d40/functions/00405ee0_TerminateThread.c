
/* ==== KERNEL32.DLL::TerminateThread @ 00405ee0 ==== 
 * signature: BOOL __stdcall TerminateThread(HANDLE hThread, DWORD dwExitCode)
 * body: 00405ee0-00405ee5
 * thunk to: KERNEL32.DLL::TerminateThread
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480258
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480258 */

BOOL __stdcall TerminateThread(HANDLE hThread,DWORD dwExitCode)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405ee0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TerminateThread(hThread,dwExitCode);
  return BVar1;
}


