
/* ==== ImportThunk_00404744 @ 00404744 ==== 
 * signature: void __stdcall ImportThunk_00404744(DWORD dwErrCode)
 * body: 00404744-00404749
 * thunk to: KERNEL32.DLL::SetLastError
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0041116c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0041116c */

void __stdcall ImportThunk_00404744(DWORD dwErrCode)

{
                    /* WARNING: Could not recover jumptable at 0x00404744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetLastError(dwErrCode);
  return;
}


