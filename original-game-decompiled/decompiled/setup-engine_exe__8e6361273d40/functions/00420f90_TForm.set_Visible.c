
/* ==== TForm.set_Visible @ 00420f90 ==== 
 * signature: undefined __register TForm.set_Visible(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00420f90-00420fba
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_Visible
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.set_Visible */

void TForm_set_Visible(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*(byte *)((int)param_1 + 0x119) & 1) == 0) {
    TLabel_set_Visible(param_1,param_2,param_3);
  }
  else {
    if ((char)param_2 == '\0') {
      *(byte *)((int)param_1 + 0x119) = *(byte *)((int)param_1 + 0x119) & 0xfd;
      return;
    }
    *(byte *)((int)param_1 + 0x119) = *(byte *)((int)param_1 + 0x119) | 2;
  }
  return;
}


