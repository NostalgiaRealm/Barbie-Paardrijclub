
/* ==== ImportThunk_0040127c @ 0040127c ==== 
 * signature: void __stdcall ImportThunk_0040127c(LPCRITICAL_SECTION lpCriticalSection)
 * body: 0040127c-00401281
 * thunk to: KERNEL32.DLL::LeaveCriticalSection
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004110b8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004110b8 */

void __stdcall ImportThunk_0040127c(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x0040127c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(lpCriticalSection);
  return;
}


