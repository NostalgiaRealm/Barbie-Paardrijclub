
/* ==== KERNEL32.DLL::Sleep @ 00405ed8 ==== 
 * signature: void __stdcall Sleep(DWORD dwMilliseconds)
 * body: 00405ed8-00405edd
 * thunk to: KERNEL32.DLL::Sleep
 */

void __stdcall Sleep(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x00405ed8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}


