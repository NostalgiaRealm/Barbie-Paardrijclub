
/* ==== ImportThunk_0040119c @ 0040119c ==== 
 * signature: void __stdcall ImportThunk_0040119c(LPSYSTEMTIME lpSystemTime)
 * body: 0040119c-004011a1
 * thunk to: KERNEL32.DLL::GetSystemTime
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411110
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411110 */

void __stdcall ImportThunk_0040119c(LPSYSTEMTIME lpSystemTime)

{
                    /* WARNING: Could not recover jumptable at 0x0040119c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetSystemTime(lpSystemTime);
  return;
}


