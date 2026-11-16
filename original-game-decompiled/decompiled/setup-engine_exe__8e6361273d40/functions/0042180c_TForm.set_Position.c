
/* ==== TForm.set_Position @ 0042180c ==== 
 * signature: undefined __register TForm.set_Position(int * param_1, char param_2)
 * body: 0042180c-00421811
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_Position
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.set_Position */

void TForm_set_Position(int *param_1,char param_2)

{
  if ((param_2 != *(char *)((int)param_1 + 0x117)) &&
     (*(char *)((int)param_1 + 0x117) = param_2, (*(byte *)(param_1 + 7) & 0x10) == 0)) {
    FUN_00416bc8(param_1);
  }
  return;
}


