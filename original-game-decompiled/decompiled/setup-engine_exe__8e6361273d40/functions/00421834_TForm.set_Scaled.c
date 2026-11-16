
/* ==== TForm.set_Scaled @ 00421834 ==== 
 * signature: undefined __register TForm.set_Scaled(int param_1, char param_2)
 * body: 00421834-00421861
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_Scaled
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.set_Scaled */

void TForm_set_Scaled(int param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = TForm_get_Scaled(param_1);
  if (((bool)param_2 != bVar1) && (*(undefined4 *)(param_1 + 0x138) = 0, param_2 != '\0')) {
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(DAT_0047e628 + 0x24);
  }
  return;
}


