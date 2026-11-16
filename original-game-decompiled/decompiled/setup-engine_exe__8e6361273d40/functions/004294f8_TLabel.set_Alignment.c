
/* ==== TLabel.set_Alignment @ 004294f8 ==== 
 * signature: undefined __register TLabel.set_Alignment(int * param_1, char param_2)
 * body: 004294f8-0042950b
 * note: Independently verified entry; input bytes unchanged. Evidence: TLabel.set_Alignment,TNewPathLabel.set_Alignment
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TLabel.set_Alignment,TNewPathLabel.set_Alignment */

void TLabel_set_Alignment(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x2c]) {
    *(char *)(param_1 + 0x2c) = param_2;
    (**(code **)(*param_1 + 0x44))();
  }
  return;
}


