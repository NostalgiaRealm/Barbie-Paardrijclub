
/* ==== TCustomPanel.virtual_23 @ 00430038 ==== 
 * signature: undefined __register TCustomPanel.virtual_23(int * param_1, int * param_2)
 * body: 00430038-00430084
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomPanel.virtual_23,TPanel.virtual_23
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomPanel.virtual_23,TPanel.virtual_23 */

void TCustomPanel_virtual_23(int *param_1,int *param_2)

{
  TWinControl_virtual_23(param_1,param_2);
  param_2[1] = param_2[1] | *(uint *)(&DAT_0047b794 + (uint)*(byte *)(param_1 + 0x43) * 4);
  if (((DAT_0047e5c0 != '\0') && (*(char *)((int)param_1 + 0xc5) != '\0')) &&
     ((char)param_1[0x43] == '\x01')) {
    param_2[1] = param_2[1] & 0xff7fffff;
    param_2[2] = param_2[2] | 0x200;
  }
  return;
}


