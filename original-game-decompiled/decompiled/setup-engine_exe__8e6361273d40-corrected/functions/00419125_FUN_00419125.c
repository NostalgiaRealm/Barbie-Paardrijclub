
/* ==== FUN_00419125 @ 00419125 ==== 
 * signature: undefined __register FUN_00419125(int param_1)
 * body: 00419125-00419127
 */

void FUN_00419125(int param_1)

{
  int cy;
  int cx;
  HICON pHVar1;
  undefined4 *in_FS_OFFSET;
  UINT flags;
  undefined4 uVar2;
  int cInitial;
  int cGrow;
  POINT PStack_10;
  HIMAGELIST p_Stack_8;
  
  if (*(short *)(param_1 + 0x46) != -1) {
    cGrow = 1;
    cInitial = 1;
    flags = 1;
    cy = GetSystemMetrics(0xe);
    cx = GetSystemMetrics(0xd);
    p_Stack_8 = ImageList_Create(cx,cy,flags,cInitial,cGrow);
    uVar2 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffe0;
    pHVar1 = (HICON)FUN_0042373c(DAT_0047e628,(int)*(short *)(param_1 + 0x46));
    FUN_0040a034(p_Stack_8,pHVar1);
    pHVar1 = (HICON)FUN_0042373c(DAT_0047e628,(int)*(short *)(param_1 + 0x46));
    FUN_0040a034(p_Stack_8,pHVar1);
    ImageList_SetDragCursorImage(p_Stack_8,0,0,0);
    ImageList_GetDragImage((POINT *)0x0,&PStack_10);
    ImageList_SetDragCursorImage(p_Stack_8,1,PStack_10.x,PStack_10.y);
    *in_FS_OFFSET = uVar2;
    ImageList_Destroy(p_Stack_8);
    return;
  }
  return;
}


