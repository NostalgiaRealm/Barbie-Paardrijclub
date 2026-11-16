
/* ==== ImportThunk_0040474c @ 0040474c ==== 
 * signature: void __stdcall ImportThunk_0040474c(DWORD dwMilliseconds)
 * body: 0040474c-00404751
 * thunk to: KERNEL32.DLL::Sleep
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411168
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411168 */

void __stdcall ImportThunk_0040474c(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x0040474c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}


