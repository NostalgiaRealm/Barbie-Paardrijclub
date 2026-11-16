
/* ==== GDI32.DLL::GetTextColor @ 00406048 ==== 
 * signature: COLORREF __stdcall GetTextColor(HDC hdc)
 * body: 00406048-0040604d
 * thunk to: GDI32.DLL::GetTextColor
 */

COLORREF __stdcall GetTextColor(HDC hdc)

{
  COLORREF CVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CVar1 = GetTextColor(hdc);
  return CVar1;
}


