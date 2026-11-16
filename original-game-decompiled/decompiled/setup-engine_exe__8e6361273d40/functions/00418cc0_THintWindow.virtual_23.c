
/* ==== THintWindow.virtual_23 @ 00418cc0 ==== 
 * signature: undefined __register THintWindow.virtual_23(int * param_1, int * param_2)
 * body: 00418cc0-00418ce9
 * note: Independently verified entry; input bytes unchanged. Evidence: THintWindow.virtual_23
 */

/* Independently verified entry; input bytes unchanged. Evidence: THintWindow.virtual_23 */

void THintWindow_virtual_23(int *param_1,int *param_2)

{
  TWinControl_virtual_23(param_1,param_2);
  param_2[1] = -0x77800000;
  param_2[9] = param_2[9] | 0x800;
  if (DAT_0047e5c0 != '\0') {
    param_2[2] = 0x80;
  }
  return;
}


