
/* ==== FUN_0044bd74 @ 0044bd74 ==== 
 * signature: undefined __register FUN_0044bd74(int * param_1, int param_2, uint * param_3)
 * body: 0044bd74-0044bdf1
 */

void FUN_0044bd74(int *param_1,int param_2,uint *param_3)

{
  int iVar1;
  HWND hWnd;
  undefined1 uVar2;
  tagRECT *lpRect;
  BOOL bErase;
  tagRECT tStack_1c;
  
  if (-1 < param_2) {
    iVar1 = (**(code **)(*(int *)param_1[0x3f] + 0x10))();
    uVar2 = param_2 == iVar1;
    if (param_2 < iVar1) {
      FUN_0044a1dc((int)param_1,param_2);
      iVar1 = (**(code **)(*(int *)param_1[0x3f] + 0x14))((int *)param_1[0x3f],param_2);
      FUN_00403708(*(uint **)(iVar1 + 0x14),param_3);
      if (!(bool)uVar2) {
        lpRect = &tStack_1c;
        iVar1 = (**(code **)(*(int *)param_1[0x3f] + 0x14))((int *)param_1[0x3f],param_2);
        FUN_004034d4((int *)(iVar1 + 0x14),param_3);
        FUN_0042c4f4(param_1,param_2,&tStack_1c);
        bErase = 0;
        hWnd = (HWND)FUN_004186b4(param_1);
        InvalidateRect(hWnd,lpRect,bErase);
      }
    }
  }
  return;
}


