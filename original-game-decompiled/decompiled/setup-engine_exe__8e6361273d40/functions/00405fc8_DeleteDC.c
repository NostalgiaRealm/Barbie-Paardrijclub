
/* ==== GDI32.DLL::DeleteDC @ 00405fc8 ==== 
 * signature: BOOL __stdcall DeleteDC(HDC hdc)
 * body: 00405fc8-00405fcd
 * thunk to: GDI32.DLL::DeleteDC
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480480
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480480 */

BOOL __stdcall DeleteDC(HDC hdc)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405fc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteDC(hdc);
  return BVar1;
}


