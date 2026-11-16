
/* ==== ImportThunk_00404b64 @ 00404b64 ==== 
 * signature: DWORD __stdcall ImportThunk_00404b64(void)
 * body: 00404b64-00404b69
 * thunk to: KERNEL32.DLL::GetVersion
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f248
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f248 */

DWORD __stdcall ImportThunk_00404b64(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetVersion();
  return DVar1;
}


