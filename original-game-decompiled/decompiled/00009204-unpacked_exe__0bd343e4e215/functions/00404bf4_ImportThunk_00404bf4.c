
/* ==== ImportThunk_00404bf4 @ 00404bf4 ==== 
 * signature: void __stdcall ImportThunk_00404bf4(DWORD dwMilliseconds)
 * body: 00404bf4-00404bf9
 * thunk to: KERNEL32.DLL::Sleep
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f200
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f200 */

void __stdcall ImportThunk_00404bf4(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x00404bf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}


