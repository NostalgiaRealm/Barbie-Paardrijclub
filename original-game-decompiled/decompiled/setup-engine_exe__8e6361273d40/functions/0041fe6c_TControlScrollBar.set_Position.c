
/* ==== TControlScrollBar.set_Position @ 0041fe6c ==== 
 * signature: undefined __register TControlScrollBar.set_Position(int param_1, int param_2)
 * body: 0041fe6c-0041ff24
 * note: Independently verified entry; input bytes unchanged. Evidence: TControlScrollBar.set_Position
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControlScrollBar.set_Position */

void TControlScrollBar_set_Position(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  HWND pHVar3;
  int iVar4;
  uint nBar;
  uint nBar_00;
  BOOL bRedraw;
  
  if ((*(byte *)(*(int *)(param_1 + 4) + 0x1c) & 2) == 0) {
    iVar4 = *(int *)(param_1 + 0x14);
    if ((param_2 <= iVar4) && (iVar4 = param_2, param_2 < 0)) {
      iVar4 = 0;
    }
    nBar = (uint)(*(char *)(param_1 + 0x18) != '\0');
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar4 != iVar1) {
      *(int *)(param_1 + 0xc) = iVar4;
      if (*(char *)(param_1 + 0x18) == '\0') {
        FUN_0041831c(*(int *)(param_1 + 4),iVar1 - iVar4,0);
      }
      else {
        FUN_0041831c(*(int *)(param_1 + 4),0,iVar1 - iVar4);
      }
      if ((((*(byte *)(*(int **)(param_1 + 4) + 7) & 0x10) != 0) &&
          (piVar2 = FUN_0041fa44(*(int **)(param_1 + 4)), piVar2 != (int *)0x0)) &&
         (piVar2[0x4b] != 0)) {
        (**(code **)(*(int *)piVar2[0x4b] + 4))();
      }
    }
    nBar_00 = nBar;
    pHVar3 = (HWND)FUN_004186b4(*(int **)(param_1 + 4));
    iVar4 = GetScrollPos(pHVar3,nBar_00);
    if (iVar4 != *(int *)(param_1 + 0xc)) {
      bRedraw = 1;
      iVar4 = *(int *)(param_1 + 0xc);
      pHVar3 = (HWND)FUN_004186b4(*(int **)(param_1 + 4));
      SetScrollPos(pHVar3,nBar,iVar4,bRedraw);
    }
  }
  else {
    *(int *)(param_1 + 0xc) = param_2;
  }
  return;
}


