
/* ==== TWinControl.message_45103 @ 00417ea8 ==== 
 * signature: undefined __register TWinControl.message_45103(int * param_1, int param_2)
 * body: 00417ea8-00417efd
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_45103
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_45103 */

void TWinControl_message_45103(int *param_1,int param_2)

{
  int *piVar1;
  int aiStack_18 [2];
  
  piVar1 = *(int **)(param_2 + 8);
  if (*(byte *)(param_2 + 4) < 4) {
    if (piVar1[3] != 0) {
      FUN_00415680((int *)piVar1[3],param_2);
    }
  }
  else if (*(byte *)(param_2 + 4) == 5) {
    FUN_00414c90(param_1,piVar1,aiStack_18);
    piVar1 = FUN_00416da4((int)param_1,aiStack_18,'\0');
    *(int **)(param_2 + 0xc) = piVar1;
    if (piVar1 == (int *)0x0) {
      *(int **)(param_2 + 0xc) = param_1;
    }
  }
  return;
}


