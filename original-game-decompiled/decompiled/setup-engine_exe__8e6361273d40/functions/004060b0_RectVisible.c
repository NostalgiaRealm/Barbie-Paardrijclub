
/* ==== GDI32.DLL::RectVisible @ 004060b0 ==== 
 * signature: BOOL __stdcall RectVisible(HDC hdc, RECT * lprect)
 * body: 004060b0-004060b5
 * thunk to: GDI32.DLL::RectVisible
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048040c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048040c */

BOOL __stdcall RectVisible(HDC hdc,RECT *lprect)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004060b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RectVisible(hdc,lprect);
  return BVar1;
}


