
/* ==== KERNEL32.DLL::SetLastError @ 00404744 ==== 
 * signature: void __stdcall SetLastError(DWORD dwErrCode)
 * body: 00404744-00404749
 * thunk to: KERNEL32.DLL::SetLastError
 */

void __stdcall SetLastError(DWORD dwErrCode)

{
                    /* WARNING: Could not recover jumptable at 0x00404744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetLastError(dwErrCode);
  return;
}


