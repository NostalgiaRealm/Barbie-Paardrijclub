
/* ==== TCustomComboBox.virtual_23 @ 0042a994 ==== 
 * signature: undefined __register TCustomComboBox.virtual_23(int * param_1, int * param_2)
 * body: 0042a994-0042a9f5
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.virtual_23,TComboBox.virtual_23,TNewDriveComboBox.virtual_23
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomComboBox.virtual_23,TComboBox.virtual_23,TNewDriveComboBox.virtual_23 */

void TCustomComboBox_virtual_23(int *param_1,int *param_2)

{
  TWinControl_virtual_23(param_1,param_2);
  FUN_004167a0(param_1,(int)param_2,(LPCSTR)(DelphiKnownData_0042a9f6 + 2));
  param_2[1] = param_2[1] | 0x200240U |
               *(uint *)(&DAT_0047b6c4 + (uint)*(byte *)((int)param_1 + 0x105) * 4) |
               *(uint *)(&DAT_0047b6d8 + (uint)*(byte *)(param_1 + 0x41) * 4);
  if ((DAT_0047e5c0 != '\0') && (*(char *)((int)param_1 + 0xc5) != '\0')) {
    param_2[2] = param_2[2] | 0x200;
  }
  return;
}


