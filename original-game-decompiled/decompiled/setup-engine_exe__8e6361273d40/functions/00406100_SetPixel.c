
/* ==== GDI32.DLL::SetPixel @ 00406100 ==== 
 * signature: COLORREF __stdcall SetPixel(HDC hdc, int x, int y, COLORREF color)
 * body: 00406100-00406105
 * thunk to: GDI32.DLL::SetPixel
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004803e4
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004803e4 */

COLORREF __stdcall SetPixel(HDC hdc,int x,int y,COLORREF color)

{
  COLORREF CVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CVar1 = SetPixel(hdc,x,y,color);
  return CVar1;
}


