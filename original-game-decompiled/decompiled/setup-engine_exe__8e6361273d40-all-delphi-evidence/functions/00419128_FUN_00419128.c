
/* ==== FUN_00419128 @ 00419128 ==== 
 * signature: undefined __register FUN_00419128(int param_1)
 * body: 00419128-004191db;004191e3-004191e7
 */

void FUN_00419128(int param_1)

{
  int cy;
  int cx;
  HICON pHVar1;
  undefined4 *in_FS_OFFSET;
  UINT flags;
  undefined4 uVar2;
  int cInitial;
  int cGrow;
  POINT local_10;
  HIMAGELIST local_8;
  
  if (*(short *)(param_1 + 0x46) != -1) {
    cGrow = 1;
    cInitial = 1;
    flags = 1;
    cy = GetSystemMetrics(0xe);
    cx = GetSystemMetrics(0xd);
    local_8 = ImageList_Create(cx,cy,flags,cInitial,cGrow);
    uVar2 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffe0;
    pHVar1 = (HICON)FUN_0042373c(DAT_0047e628,(int)*(short *)(param_1 + 0x46));
    FUN_0040a034(local_8,pHVar1);
    pHVar1 = (HICON)FUN_0042373c(DAT_0047e628,(int)*(short *)(param_1 + 0x46));
    FUN_0040a034(local_8,pHVar1);
    ImageList_SetDragCursorImage(local_8,0,0,0);
    ImageList_GetDragImage((POINT *)0x0,&local_10);
    ImageList_SetDragCursorImage(local_8,1,local_10.x,local_10.y);
    *in_FS_OFFSET = uVar2;
    ImageList_Destroy(local_8);
    return;
  }
  return;
}


