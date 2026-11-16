
/* ==== KERNEL32.DLL::Sleep @ 00404bf4 ==== 
 * signature: void __stdcall Sleep(DWORD dwMilliseconds)
 * body: 00404bf4-00404bf9
 * thunk to: KERNEL32.DLL::Sleep
 */

void __stdcall Sleep(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x00404bf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}


