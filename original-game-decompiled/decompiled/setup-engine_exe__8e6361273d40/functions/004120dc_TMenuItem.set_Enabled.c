
/* ==== TMenuItem.set_Enabled @ 004120dc ==== 
 * signature: undefined __register TMenuItem.set_Enabled(int * param_1, byte param_2)
 * body: 004120dc-0041213e
 * note: Independently verified entry; input bytes unchanged. Evidence: TMenuItem.set_Enabled
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMenuItem.set_Enabled */

void TMenuItem_set_Enabled(int *param_1,byte param_2)

{
  int iVar1;
  uint uIDEnableItem;
  HMENU hMenu;
  UINT uEnable;
  
  if (param_2 != *(byte *)((int)param_1 + 0x29)) {
    *(byte *)((int)param_1 + 0x29) = param_2;
    if ((DAT_0047b0dc == 2) && (iVar1 = FUN_00412170((int)param_1), iVar1 != 0)) {
      (**(code **)(*param_1 + 0x28))(param_1,1);
      return;
    }
    if (param_1[0x11] != 0) {
      uEnable = *(UINT *)(&DAT_0047b280 + (uint)param_2 * 4);
      uIDEnableItem = (uint)*(ushort *)(param_1 + 0xc);
      hMenu = (HMENU)FUN_00411f80(param_1[0x11]);
      EnableMenuItem(hMenu,uIDEnableItem,uEnable);
    }
    (**(code **)(*param_1 + 0x28))(param_1,0);
  }
  return;
}


