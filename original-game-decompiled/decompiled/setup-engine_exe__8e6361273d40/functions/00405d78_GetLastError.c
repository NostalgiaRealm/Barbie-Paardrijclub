
/* ==== KERNEL32.DLL::GetLastError @ 00405d78 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 00405d78-00405d7d
 * thunk to: KERNEL32.DLL::GetLastError
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048030c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048030c */

DWORD __stdcall GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405d78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


