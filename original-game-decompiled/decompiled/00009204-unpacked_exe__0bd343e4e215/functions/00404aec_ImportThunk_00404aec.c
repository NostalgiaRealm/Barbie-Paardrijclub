
/* ==== ImportThunk_00404aec @ 00404aec ==== 
 * signature: HANDLE __stdcall ImportThunk_00404aec(void)
 * body: 00404aec-00404af1
 * thunk to: KERNEL32.DLL::GetCurrentThread
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f284
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f284 */

HANDLE __stdcall ImportThunk_00404aec(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404aec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}


