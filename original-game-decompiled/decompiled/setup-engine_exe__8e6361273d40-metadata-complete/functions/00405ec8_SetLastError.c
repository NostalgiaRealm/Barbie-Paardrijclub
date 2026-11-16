
/* ==== KERNEL32.DLL::SetLastError @ 00405ec8 ==== 
 * signature: void __stdcall SetLastError(DWORD dwErrCode)
 * body: 00405ec8-00405ecd
 * thunk to: KERNEL32.DLL::SetLastError
 */

void __stdcall SetLastError(DWORD dwErrCode)

{
                    /* WARNING: Could not recover jumptable at 0x00405ec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetLastError(dwErrCode);
  return;
}


