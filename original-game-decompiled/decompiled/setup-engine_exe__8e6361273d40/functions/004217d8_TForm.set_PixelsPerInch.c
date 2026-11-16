
/* ==== TForm.set_PixelsPerInch @ 004217d8 ==== 
 * signature: undefined __register TForm.set_PixelsPerInch(int param_1, int param_2)
 * body: 004217d8-00421809
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_PixelsPerInch
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.set_PixelsPerInch */

void TForm_set_PixelsPerInch(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = TForm_get_PixelsPerInch(param_1);
  if (((param_2 != iVar1) && ((param_2 == 0 || (0x23 < param_2)))) &&
     (((*(byte *)(param_1 + 0x1c) & 1) == 0 || (*(int *)(param_1 + 0x138) != 0)))) {
    *(int *)(param_1 + 0x138) = param_2;
  }
  return;
}


