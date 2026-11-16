
/* ==== TRadioButton.virtual_23 @ 0042bcd4 ==== 
 * signature: undefined __register TRadioButton.virtual_23(int * param_1, int * param_2)
 * body: 0042bcd4-0042bd0b
 * note: Independently verified entry; input bytes unchanged. Evidence: TRadioButton.virtual_23
 */

/* Independently verified entry; input bytes unchanged. Evidence: TRadioButton.virtual_23 */

void TRadioButton_virtual_23(int *param_1,int *param_2)

{
  TWinControl_virtual_23(param_1,param_2);
  FUN_004167a0(param_1,(int)param_2,(LPCSTR)DelphiKnownData_0042bd0c);
  param_2[1] = param_2[1] | 4U | *(uint *)(&DAT_0047b6f0 + (uint)*(byte *)(param_1 + 0x40) * 4);
  return;
}


