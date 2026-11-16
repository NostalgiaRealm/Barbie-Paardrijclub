
/* ==== ImportThunk_00401284 @ 00401284 ==== 
 * signature: void __stdcall ImportThunk_00401284(LPCRITICAL_SECTION lpCriticalSection)
 * body: 00401284-00401289
 * thunk to: KERNEL32.DLL::DeleteCriticalSection
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004110b4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004110b4 */

void __stdcall ImportThunk_00401284(LPCRITICAL_SECTION lpCriticalSection)

{
                    /* WARNING: Could not recover jumptable at 0x00401284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection(lpCriticalSection);
  return;
}


