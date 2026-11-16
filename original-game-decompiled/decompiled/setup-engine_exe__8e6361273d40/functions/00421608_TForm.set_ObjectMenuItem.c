
/* ==== TForm.set_ObjectMenuItem @ 00421608 ==== 
 * signature: undefined __register TForm.set_ObjectMenuItem(int param_1, int * param_2)
 * body: 00421608-0042161b
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_ObjectMenuItem
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.set_ObjectMenuItem */

void TForm_set_ObjectMenuItem(int param_1,int *param_2)

{
  *(int **)(param_1 + 0x13c) = param_2;
  if (param_2 != (int *)0x0) {
    TMenuItem_set_Enabled(param_2,0);
  }
  return;
}


