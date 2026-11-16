
/* ==== TForm.set_BorderIcons @ 00421368 ==== 
 * signature: undefined __register TForm.set_BorderIcons(int * param_1, char param_2)
 * body: 00421368-00421392
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_BorderIcons
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.set_BorderIcons */

void TForm_set_BorderIcons(int *param_1,char param_2)

{
  if ((param_2 != (char)param_1[0x44]) &&
     (*(char *)(param_1 + 0x44) = param_2, (*(byte *)(param_1 + 7) & 0x10) == 0)) {
    FUN_00416bc8(param_1);
  }
  return;
}


