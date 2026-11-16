
/* ==== ImportThunk_00401274 @ 00401274 ==== 
 * signature: void __stdcall ImportThunk_00401274(LPCRITICAL_SECTION lpCriticalSection)
 * body: 00401274-00401279
 * thunk to: KERNEL32.DLL::EnterCriticalSection
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004110bc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004110bc */

void __stdcall ImportThunk_00401274(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x00401274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection(lpCriticalSection);
  return;
}


