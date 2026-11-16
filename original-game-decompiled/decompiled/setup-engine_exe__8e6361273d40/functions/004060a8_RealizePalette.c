
/* ==== GDI32.DLL::RealizePalette @ 004060a8 ==== 
 * signature: UINT __stdcall RealizePalette(HDC hdc)
 * body: 004060a8-004060ad
 * thunk to: GDI32.DLL::RealizePalette
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480410
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480410 */

UINT __stdcall RealizePalette(HDC hdc)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004060a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = RealizePalette(hdc);
  return UVar1;
}


