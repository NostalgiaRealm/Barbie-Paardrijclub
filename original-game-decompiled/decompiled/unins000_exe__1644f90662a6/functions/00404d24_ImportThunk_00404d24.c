
/* ==== ImportThunk_00404d24 @ 00404d24 ==== 
 * signature: int __stdcall ImportThunk_00404d24(int nIndex)
 * body: 00404d24-00404d29
 * thunk to: USER32.DLL::GetSystemMetrics
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f360
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f360 */

int __stdcall ImportThunk_00404d24(int nIndex)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(nIndex);
  return iVar1;
}


