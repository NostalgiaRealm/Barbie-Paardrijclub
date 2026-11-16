
/* ==== KERNEL32.DLL::SetLastError @ 00405ec8 ==== 
 * signature: void __stdcall SetLastError(DWORD dwErrCode)
 * body: 00405ec8-00405ecd
 * thunk to: KERNEL32.DLL::SetLastError
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480264
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480264 */

void __stdcall SetLastError(DWORD dwErrCode)

{
                    /* WARNING: Could not recover jumptable at 0x00405ec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetLastError(dwErrCode);
  return;
}


