
/* ==== KERNEL32.DLL::GetLastError @ 00401298 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 00401298-0040129d
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD __stdcall GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


