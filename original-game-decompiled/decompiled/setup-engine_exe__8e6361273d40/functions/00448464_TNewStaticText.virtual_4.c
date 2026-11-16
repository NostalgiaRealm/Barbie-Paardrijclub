
/* ==== TNewStaticText.virtual_4 @ 00448464 ==== 
 * signature: undefined __register TNewStaticText.virtual_4(int param_1, int param_2, char param_3)
 * body: 00448464-00448490
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewStaticText.virtual_4
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewStaticText.virtual_4 */

void TNewStaticText_virtual_4(int param_1,int param_2,char param_3)

{
  TControl_virtual_4(param_1,param_2,param_3);
  if ((param_3 == '\x01') && (param_2 == *(int *)(param_1 + 0x100))) {
    *(undefined4 *)(param_1 + 0x100) = 0;
  }
  return;
}


