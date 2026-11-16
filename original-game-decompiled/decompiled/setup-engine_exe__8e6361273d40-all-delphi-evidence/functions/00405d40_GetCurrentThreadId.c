
/* ==== KERNEL32.DLL::GetCurrentThreadId @ 00405d40 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 00405d40-00405d45
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD __stdcall GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405d40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}


