
/* ==== FUN_00420430 @ 00420430 ==== 
 * signature: undefined __register FUN_00420430(int param_1, int param_2, int param_3)
 * body: 00420430-004204d3
 */

void FUN_00420430(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_3 != param_2) {
    if ((*(byte *)(param_1 + 0x1c) & 1) == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0xfc) + 0x1e) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x100) + 0x1e) = 1;
    }
    TControlScrollBar_set_Position(*(int *)(param_1 + 0xfc),0);
    TControlScrollBar_set_Position(*(int *)(param_1 + 0x100),0);
    if (*(char *)(param_1 + 0x104) == '\0') {
      iVar1 = *(int *)(param_1 + 0xfc);
      if (*(char *)(iVar1 + 0x1e) != '\0') {
        iVar2 = MulDiv(*(int *)(iVar1 + 0x10),param_2,param_3);
        TControlScrollBar_set_Range(iVar1,iVar2);
      }
      iVar1 = *(int *)(param_1 + 0x100);
      if (*(char *)(iVar1 + 0x1e) != '\0') {
        iVar2 = MulDiv(*(int *)(iVar1 + 0x10),param_2,param_3);
        TControlScrollBar_set_Range(iVar1,iVar2);
      }
    }
  }
  *(undefined1 *)(*(int *)(param_1 + 0xfc) + 0x1e) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x100) + 0x1e) = 0;
  return;
}


