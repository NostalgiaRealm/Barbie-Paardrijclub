
/* ==== TForm.set_ClientWidth @ 00420f38 ==== 
 * signature: undefined __register TForm.set_ClientWidth(int * param_1, int param_2)
 * body: 00420f38-00420f5c
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_ClientWidth
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.set_ClientWidth */

void TForm_set_ClientWidth(int *param_1,int param_2)

{
  if ((*(byte *)((int)param_1 + 0x36) & 8) != 0) {
    param_1[0x51] = param_2;
    *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 4;
    return;
  }
  FUN_00414ba8(param_1,param_2);
  return;
}


