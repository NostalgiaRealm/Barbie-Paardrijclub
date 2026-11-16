
/* ==== ImportThunk_004011f4 @ 004011f4 ==== 
 * signature: DWORD __stdcall ImportThunk_004011f4(void)
 * body: 004011f4-004011f9
 * thunk to: KERNEL32.DLL::GetLastError
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004110e8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004110e8 */

DWORD __stdcall ImportThunk_004011f4(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


