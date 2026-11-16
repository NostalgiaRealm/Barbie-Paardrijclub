
/* ==== ImportThunk_00404b14 @ 00404b14 ==== 
 * signature: DWORD __stdcall ImportThunk_00404b14(void)
 * body: 00404b14-00404b19
 * thunk to: KERNEL32.DLL::GetLastError
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f270
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f270 */

DWORD __stdcall ImportThunk_00404b14(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


