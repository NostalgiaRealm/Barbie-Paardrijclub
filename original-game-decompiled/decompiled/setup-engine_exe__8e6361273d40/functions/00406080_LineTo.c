
/* ==== GDI32.DLL::LineTo @ 00406080 ==== 
 * signature: BOOL __stdcall LineTo(HDC hdc, int x, int y)
 * body: 00406080-00406085
 * thunk to: GDI32.DLL::LineTo
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480424
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480424 */

BOOL __stdcall LineTo(HDC hdc,int x,int y)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = LineTo(hdc,x,y);
  return BVar1;
}


