
/* ==== ImportThunk_00404d14 @ 00404d14 ==== 
 * signature: DWORD __stdcall ImportThunk_00404d14(int nIndex)
 * body: 00404d14-00404d19
 * thunk to: USER32.DLL::GetSysColor
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f368
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f368 */

DWORD __stdcall ImportThunk_00404d14(int nIndex)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetSysColor(nIndex);
  return DVar1;
}


