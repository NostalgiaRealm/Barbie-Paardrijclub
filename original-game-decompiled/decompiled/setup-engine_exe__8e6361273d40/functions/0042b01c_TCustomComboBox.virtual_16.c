
/* ==== TCustomComboBox.virtual_16 @ 0042b01c ==== 
 * signature: undefined __register TCustomComboBox.virtual_16(int * param_1, ushort * param_2)
 * body: 0042b01c-0042b139
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.virtual_16,TComboBox.virtual_16,TNewDriveComboBox.virtual_16
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomComboBox.virtual_16,TComboBox.virtual_16,TNewDriveComboBox.virtual_16 */

void TCustomComboBox_virtual_16(int *param_1,ushort *param_2)

{
  int iVar1;
  bool bVar2;
  COLORREF CVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (((*(byte *)(param_1 + 7) & 0x10) == 0) &&
     ((((*(int *)param_2 == 0x201 || (*(int *)param_2 == 0x203)) &&
       (bVar2 = FUN_004155c8((int)param_1), !bVar2)) && ((char)param_1[0xf] == '\x01')))) {
    bVar2 = FUN_00416e64(param_1,(undefined4 *)param_2);
    if (bVar2) {
      return;
    }
    *(byte *)((int)param_1 + 0x36) = *(byte *)((int)param_1 + 0x36) | 1;
    TObject_Dispatch(param_1,param_2);
    return;
  }
  iVar1 = *(int *)param_2;
  if (iVar1 == 0x102) {
    uVar5 = FUN_004179f0(param_1,(int)param_2);
    if ((char)uVar5 != '\0') {
      return;
    }
    if (((param_2[2] == 0xd) || (param_2[2] == 0x1b)) && (bVar2 = FUN_0042a844(param_1), bVar2)) {
      FUN_0042a868(param_1,0);
      return;
    }
  }
  else {
    if (iVar1 - 0x132U < 7) {
      CVar3 = FUN_0041a52c(*(uint *)(param_1[0x11] + 0x10));
      SetTextColor(*(HDC *)(param_2 + 2),CVar3);
      uVar4 = TBrush_get_Color(param_1[0x2f]);
      CVar3 = FUN_0041a52c(uVar4);
      SetBkColor(*(HDC *)(param_2 + 2),CVar3);
      uVar5 = FUN_0041abb4(param_1[0x2f]);
      *(undefined4 *)(param_2 + 6) = uVar5;
      return;
    }
    if (((iVar1 - 0xbd32U < 7) && (DAT_0047e5c0 == '\0')) && (*(byte *)((int)param_1 + 0x105) < 2))
    {
      uVar5 = FUN_0041abb4(*(int *)(param_1[8] + 0xbc));
      *(undefined4 *)(param_2 + 6) = uVar5;
      return;
    }
  }
  TWinControl_virtual_16(param_1,param_2);
  return;
}


