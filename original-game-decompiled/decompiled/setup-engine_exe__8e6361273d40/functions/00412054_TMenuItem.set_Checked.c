
/* ==== TMenuItem.set_Checked @ 00412054 ==== 
 * signature: undefined __register TMenuItem.set_Checked(int param_1, byte param_2)
 * body: 00412054-004120db
 * note: Independently verified entry; input bytes unchanged. Evidence: TMenuItem.set_Checked
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMenuItem.set_Checked */

void TMenuItem_set_Checked(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  uint uIDCheckItem;
  HMENU hMenu;
  int iVar3;
  UINT uCheck;
  
  if (param_2 != *(byte *)(param_1 + 0x28)) {
    if (((*(char *)(param_1 + 0x2b) != '\0') && (*(char *)(param_1 + 0x2d) != '\0')) &&
       (*(int *)(param_1 + 0x44) != 0)) {
      iVar1 = FUN_00412170(*(int *)(param_1 + 0x44));
      if (-1 < iVar1 + -1) {
        iVar3 = 0;
        do {
          iVar2 = FUN_00412180(*(int *)(param_1 + 0x44),iVar3);
          if (((param_1 != iVar2) && (*(char *)(iVar2 + 0x2b) != '\0')) &&
             (*(char *)(iVar2 + 0x2d) == *(char *)(param_1 + 0x2d))) {
            TMenuItem_set_Checked(iVar2,0);
          }
          iVar3 = iVar3 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    *(byte *)(param_1 + 0x28) = param_2;
    if (*(int *)(param_1 + 0x44) != 0) {
      uCheck = *(UINT *)(&DAT_0047b278 + (uint)param_2 * 4);
      uIDCheckItem = (uint)*(ushort *)(param_1 + 0x30);
      hMenu = (HMENU)FUN_00411f80(*(int *)(param_1 + 0x44));
      CheckMenuItem(hMenu,uIDCheckItem,uCheck);
    }
  }
  return;
}


