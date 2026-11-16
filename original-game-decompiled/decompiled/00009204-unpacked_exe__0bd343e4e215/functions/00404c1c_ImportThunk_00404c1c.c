
/* ==== ImportThunk_00404c1c @ 00404c1c ==== 
 * signature: HFONT __stdcall ImportThunk_00404c1c(LOGFONTA * lplf)
 * body: 00404c1c-00404c21
 * thunk to: GDI32.DLL::CreateFontIndirectA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2f0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2f0 */

HFONT __stdcall ImportThunk_00404c1c(LOGFONTA *lplf)

{
  HFONT pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateFontIndirectA(lplf);
  return pHVar1;
}


