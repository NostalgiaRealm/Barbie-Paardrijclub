
/* ==== GDI32.DLL::Ellipse @ 00405fd8 ==== 
 * signature: BOOL __stdcall Ellipse(HDC hdc, int left, int top, int right, int bottom)
 * body: 00405fd8-00405fdd
 * thunk to: GDI32.DLL::Ellipse
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480478
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480478 */

BOOL __stdcall Ellipse(HDC hdc,int left,int top,int right,int bottom)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405fd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = Ellipse(hdc,left,top,right,bottom);
  return BVar1;
}


