
/* ==== ImportThunk_004046e4 @ 004046e4 ==== 
 * signature: DWORD __stdcall ImportThunk_004046e4(void)
 * body: 004046e4-004046e9
 * thunk to: KERNEL32.DLL::GetLastError
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0041119c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0041119c */

DWORD __stdcall ImportThunk_004046e4(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


