
/* ==== COMCTL32.DLL::ImageList_DragEnter @ 0040a058 ==== 
 * signature: BOOL __stdcall ImageList_DragEnter(HWND hwndLock, int x, int y)
 * body: 0040a058-0040a05d
 * thunk to: COMCTL32.DLL::ImageList_DragEnter
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480728
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480728 */

BOOL __stdcall ImageList_DragEnter(HWND hwndLock,int x,int y)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040a058. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_DragEnter(hwndLock,x,y);
  return BVar1;
}


