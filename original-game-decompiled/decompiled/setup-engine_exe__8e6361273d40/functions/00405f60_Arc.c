
/* ==== GDI32.DLL::Arc @ 00405f60 ==== 
 * signature: BOOL __stdcall Arc(HDC hdc, int x1, int y1, int x2, int y2, int x3, int y3, int x4, int y4)
 * body: 00405f60-00405f65
 * thunk to: GDI32.DLL::Arc
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004804b4
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004804b4 */

BOOL __stdcall Arc(HDC hdc,int x1,int y1,int x2,int y2,int x3,int y3,int x4,int y4)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405f60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = Arc(hdc,x1,y1,x2,y2,x3,y3,x4,y4);
  return BVar1;
}


