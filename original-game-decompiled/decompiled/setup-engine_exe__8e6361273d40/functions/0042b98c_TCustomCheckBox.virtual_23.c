
/* ==== TCustomCheckBox.virtual_23 @ 0042b98c ==== 
 * signature: undefined __register TCustomCheckBox.virtual_23(int * param_1, int * param_2)
 * body: 0042b98c-0042b9c3
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomCheckBox.virtual_23,TCheckBox.virtual_23
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomCheckBox.virtual_23,TCheckBox.virtual_23 */

void TCustomCheckBox_virtual_23(int *param_1,int *param_2)

{
  TWinControl_virtual_23(param_1,param_2);
  FUN_004167a0(param_1,(int)param_2,(LPCSTR)DelphiKnownData_0042b9c4);
  param_2[1] = param_2[1] | 5U | *(uint *)(&DAT_0047b6e8 + (uint)*(byte *)(param_1 + 0x40) * 4);
  return;
}


