
/* ==== KERNEL32.DLL::Sleep @ 00405ed8 ==== 
 * signature: void __stdcall Sleep(DWORD dwMilliseconds)
 * body: 00405ed8-00405edd
 * thunk to: KERNEL32.DLL::Sleep
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048025c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048025c */

void __stdcall Sleep(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x00405ed8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}


