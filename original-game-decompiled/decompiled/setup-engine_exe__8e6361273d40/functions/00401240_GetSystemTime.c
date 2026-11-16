
/* ==== KERNEL32.DLL::GetSystemTime @ 00401240 ==== 
 * signature: void __stdcall GetSystemTime(LPSYSTEMTIME lpSystemTime)
 * body: 00401240-00401245
 * thunk to: KERNEL32.DLL::GetSystemTime
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004801b4
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004801b4 */

void __stdcall GetSystemTime(LPSYSTEMTIME lpSystemTime)

{
                    /* WARNING: Could not recover jumptable at 0x00401240. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetSystemTime(lpSystemTime);
  return;
}


