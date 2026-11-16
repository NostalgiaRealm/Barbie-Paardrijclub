
/* ==== ImportThunk_00404c6c @ 00404c6c ==== 
 * signature: COLORREF __stdcall ImportThunk_00404c6c(HDC hdc, COLORREF color)
 * body: 00404c6c-00404c71
 * thunk to: GDI32.DLL::SetTextColor
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2c8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2c8 */

COLORREF __stdcall ImportThunk_00404c6c(HDC hdc,COLORREF color)

{
  COLORREF CVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CVar1 = SetTextColor(hdc,color);
  return CVar1;
}


