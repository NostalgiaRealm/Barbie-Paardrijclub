
/* ==== GDI32.DLL::CreateRectRgn @ 00405fb8 ==== 
 * signature: HRGN __stdcall CreateRectRgn(int x1, int y1, int x2, int y2)
 * body: 00405fb8-00405fbd
 * thunk to: GDI32.DLL::CreateRectRgn
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480488
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480488 */

HRGN __stdcall CreateRectRgn(int x1,int y1,int x2,int y2)

{
  HRGN pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405fb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateRectRgn(x1,y1,x2,y2);
  return pHVar1;
}


