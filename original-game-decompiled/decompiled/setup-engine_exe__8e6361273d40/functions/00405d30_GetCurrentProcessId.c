
/* ==== KERNEL32.DLL::GetCurrentProcessId @ 00405d30 ==== 
 * signature: DWORD __stdcall GetCurrentProcessId(void)
 * body: 00405d30-00405d35
 * thunk to: KERNEL32.DLL::GetCurrentProcessId
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480330
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480330 */

DWORD __stdcall GetCurrentProcessId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405d30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentProcessId();
  return DVar1;
}


