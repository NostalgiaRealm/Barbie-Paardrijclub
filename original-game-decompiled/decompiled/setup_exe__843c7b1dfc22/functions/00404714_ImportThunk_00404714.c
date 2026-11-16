
/* ==== ImportThunk_00404714 @ 00404714 ==== 
 * signature: void __stdcall ImportThunk_00404714(LPSYSTEM_INFO lpSystemInfo)
 * body: 00404714-00404719
 * thunk to: KERNEL32.DLL::GetSystemInfo
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411184
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411184 */

void __stdcall ImportThunk_00404714(LPSYSTEM_INFO lpSystemInfo)

{
                    /* WARNING: Could not recover jumptable at 0x00404714. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetSystemInfo(lpSystemInfo);
  return;
}


