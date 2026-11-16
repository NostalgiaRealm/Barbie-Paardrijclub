
/* ==== ImportThunk_00404be4 @ 00404be4 ==== 
 * signature: void __stdcall ImportThunk_00404be4(DWORD dwErrCode)
 * body: 00404be4-00404be9
 * thunk to: KERNEL32.DLL::SetLastError
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f208
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f208 */

void __stdcall ImportThunk_00404be4(DWORD dwErrCode)

{
                    /* WARNING: Could not recover jumptable at 0x00404be4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetLastError(dwErrCode);
  return;
}


