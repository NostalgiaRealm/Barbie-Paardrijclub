
/* ==== ImportThunk_004011ec @ 004011ec ==== 
 * signature: DWORD __stdcall ImportThunk_004011ec(void)
 * body: 004011ec-004011f1
 * thunk to: KERNEL32.DLL::GetLastError
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f14c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f14c */

DWORD __stdcall ImportThunk_004011ec(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


