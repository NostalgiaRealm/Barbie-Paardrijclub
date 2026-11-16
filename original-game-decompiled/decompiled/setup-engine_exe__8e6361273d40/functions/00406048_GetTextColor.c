
/* ==== GDI32.DLL::GetTextColor @ 00406048 ==== 
 * signature: COLORREF __stdcall GetTextColor(HDC hdc)
 * body: 00406048-0040604d
 * thunk to: GDI32.DLL::GetTextColor
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480440
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480440 */

COLORREF __stdcall GetTextColor(HDC hdc)

{
  COLORREF CVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CVar1 = GetTextColor(hdc);
  return CVar1;
}


