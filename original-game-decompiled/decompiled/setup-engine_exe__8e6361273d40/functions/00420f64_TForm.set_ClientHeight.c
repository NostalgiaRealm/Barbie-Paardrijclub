
/* ==== TForm.set_ClientHeight @ 00420f64 ==== 
 * signature: undefined __register TForm.set_ClientHeight(int * param_1, int param_2)
 * body: 00420f64-00420f88
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_ClientHeight
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.set_ClientHeight */

void TForm_set_ClientHeight(int *param_1,int param_2)

{
  if ((*(byte *)((int)param_1 + 0x36) & 8) != 0) {
    param_1[0x52] = param_2;
    *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 8;
    return;
  }
  FUN_00414bec(param_1,param_2);
  return;
}


