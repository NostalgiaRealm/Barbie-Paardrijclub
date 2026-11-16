
/* ==== COMCTL32.DLL::ImageList_DragMove @ 0040a068 ==== 
 * signature: BOOL __stdcall ImageList_DragMove(int x, int y)
 * body: 0040a068-0040a06d
 * thunk to: COMCTL32.DLL::ImageList_DragMove
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480720
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480720 */

BOOL __stdcall ImageList_DragMove(int x,int y)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040a068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_DragMove(x,y);
  return BVar1;
}


