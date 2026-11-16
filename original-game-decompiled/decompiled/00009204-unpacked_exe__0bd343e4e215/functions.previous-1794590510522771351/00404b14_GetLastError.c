
/* ==== KERNEL32.DLL::GetLastError @ 00404b14 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 00404b14-00404b19
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD __stdcall GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


