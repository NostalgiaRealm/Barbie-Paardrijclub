
/* ==== GDI32.DLL::ExtFloodFill @ 00405ff0 ==== 
 * signature: BOOL __stdcall ExtFloodFill(HDC hdc, int x, int y, COLORREF color, UINT type)
 * body: 00405ff0-00405ff5
 * thunk to: GDI32.DLL::ExtFloodFill
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048046c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048046c */

BOOL __stdcall ExtFloodFill(HDC hdc,int x,int y,COLORREF color,UINT type)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405ff0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ExtFloodFill(hdc,x,y,color,type);
  return BVar1;
}


