
/* ==== ImportThunk_00404c24 @ 00404c24 ==== 
 * signature: BOOL __stdcall ImportThunk_00404c24(HGDIOBJ ho)
 * body: 00404c24-00404c29
 * thunk to: GDI32.DLL::DeleteObject
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2ec
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2ec */

BOOL __stdcall ImportThunk_00404c24(HGDIOBJ ho)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteObject(ho);
  return BVar1;
}


