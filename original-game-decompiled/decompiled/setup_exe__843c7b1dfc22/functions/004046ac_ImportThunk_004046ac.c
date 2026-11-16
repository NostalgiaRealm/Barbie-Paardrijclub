
/* ==== ImportThunk_004046ac @ 004046ac ==== 
 * signature: BOOL __stdcall ImportThunk_004046ac(UINT CodePage, LPCPINFO lpCPInfo)
 * body: 004046ac-004046b1
 * thunk to: KERNEL32.DLL::GetCPInfo
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111b8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111b8 */

BOOL __stdcall ImportThunk_004046ac(UINT CodePage,LPCPINFO lpCPInfo)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetCPInfo(CodePage,lpCPInfo);
  return BVar1;
}


