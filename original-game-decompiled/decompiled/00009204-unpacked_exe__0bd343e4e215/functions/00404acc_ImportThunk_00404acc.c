
/* ==== ImportThunk_00404acc @ 00404acc ==== 
 * signature: BOOL __stdcall ImportThunk_00404acc(UINT CodePage, LPCPINFO lpCPInfo)
 * body: 00404acc-00404ad1
 * thunk to: KERNEL32.DLL::GetCPInfo
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f294
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f294 */

BOOL __stdcall ImportThunk_00404acc(UINT CodePage,LPCPINFO lpCPInfo)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404acc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetCPInfo(CodePage,lpCPInfo);
  return BVar1;
}


