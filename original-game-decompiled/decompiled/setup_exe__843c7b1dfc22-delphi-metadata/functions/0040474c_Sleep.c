
/* ==== KERNEL32.DLL::Sleep @ 0040474c ==== 
 * signature: void __stdcall Sleep(DWORD dwMilliseconds)
 * body: 0040474c-00404751
 * thunk to: KERNEL32.DLL::Sleep
 */

void __stdcall Sleep(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x0040474c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}


