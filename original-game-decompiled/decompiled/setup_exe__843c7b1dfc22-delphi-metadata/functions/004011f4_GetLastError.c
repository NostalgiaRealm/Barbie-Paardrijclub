
/* ==== KERNEL32.DLL::GetLastError @ 004011f4 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 004011f4-004011f9
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD __stdcall GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


