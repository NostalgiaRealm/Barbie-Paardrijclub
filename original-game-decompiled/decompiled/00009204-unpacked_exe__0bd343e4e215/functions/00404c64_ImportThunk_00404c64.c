
/* ==== ImportThunk_00404c64 @ 00404c64 ==== 
 * signature: COLORREF __stdcall ImportThunk_00404c64(HDC hdc, COLORREF color)
 * body: 00404c64-00404c69
 * thunk to: GDI32.DLL::SetBkColor
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2cc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2cc */

COLORREF __stdcall ImportThunk_00404c64(HDC hdc,COLORREF color)

{
  COLORREF CVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CVar1 = SetBkColor(hdc,color);
  return CVar1;
}


