
/* ==== TCustomComboBox.virtual_34 @ 0042a914 ==== 
 * signature: undefined __register TCustomComboBox.virtual_34(int * param_1, char param_2)
 * body: 0042a914-0042a952
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.virtual_34,TComboBox.virtual_34,TNewDriveComboBox.virtual_34
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomComboBox.virtual_34,TComboBox.virtual_34,TNewDriveComboBox.virtual_34 */

void TCustomComboBox_virtual_34(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x105)) {
    *(char *)((int)param_1 + 0x105) = param_2;
    if (param_2 == '\x01') {
      *(ushort *)(param_1 + 0xd) = *(ushort *)(param_1 + 0xd) & 0xfdff;
    }
    else {
      *(ushort *)(param_1 + 0xd) = *(ushort *)(param_1 + 0xd) | 0x200;
    }
    FUN_00416bc8(param_1);
  }
  return;
}


