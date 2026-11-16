
/* ==== COMCTL32.DLL::ImageList_DragShowNolock @ 0040a078 ==== 
 * signature: BOOL __stdcall ImageList_DragShowNolock(BOOL fShow)
 * body: 0040a078-0040a07d
 * thunk to: COMCTL32.DLL::ImageList_DragShowNolock
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480718
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480718 */

BOOL __stdcall ImageList_DragShowNolock(BOOL fShow)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040a078. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_DragShowNolock(fShow);
  return BVar1;
}


