
/* ==== ImportThunk_0040126c @ 0040126c ==== 
 * signature: void __stdcall ImportThunk_0040126c(LPCRITICAL_SECTION lpCriticalSection)
 * body: 0040126c-00401271
 * thunk to: KERNEL32.DLL::InitializeCriticalSection
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004110c0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004110c0 */

void __stdcall ImportThunk_0040126c(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x0040126c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeCriticalSection(lpCriticalSection);
  return;
}


