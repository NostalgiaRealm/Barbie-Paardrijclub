
/* ==== ImportThunk_00401264 @ 00401264 ==== 
 * signature: void __stdcall ImportThunk_00401264(LPCRITICAL_SECTION lpCriticalSection)
 * body: 00401264-00401269
 * thunk to: KERNEL32.DLL::InitializeCriticalSection
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f124
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f124 */

void __stdcall ImportThunk_00401264(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x00401264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeCriticalSection(lpCriticalSection);
  return;
}


