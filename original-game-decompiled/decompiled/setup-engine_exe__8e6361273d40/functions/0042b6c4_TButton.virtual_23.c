
/* ==== TButton.virtual_23 @ 0042b6c4 ==== 
 * signature: undefined __register TButton.virtual_23(int * param_1, int * param_2)
 * body: 0042b6c4-0042b6f5
 * note: Independently verified entry; input bytes unchanged. Evidence: TButton.virtual_23
 */

/* Independently verified entry; input bytes unchanged. Evidence: TButton.virtual_23 */

void TButton_virtual_23(int *param_1,int *param_2)

{
  TWinControl_virtual_23(param_1,param_2);
  FUN_004167a0(param_1,(int)param_2,(LPCSTR)(DelphiKnownData_0042b6f6 + 2));
  param_2[1] = param_2[1] | *(uint *)(&DAT_0047b6e0 + (uint)*(byte *)(param_1 + 0x40) * 4);
  return;
}


