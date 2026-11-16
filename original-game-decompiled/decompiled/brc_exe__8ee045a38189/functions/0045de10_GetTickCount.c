
/* ==== KERNEL32.DLL::GetTickCount @ 0045de10 ==== 
 * signature: DWORD __stdcall GetTickCount(void)
 * body: 0045de10-0045de15
 * thunk to: KERNEL32.DLL::GetTickCount
 */

DWORD GetTickCount(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0045de10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetTickCount();
  return DVar1;
}


