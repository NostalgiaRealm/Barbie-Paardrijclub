
/* ==== TWinControl.message_65535 @ 00418ad0 ==== 
 * signature: undefined __register TWinControl.message_65535(int * param_1, undefined4 param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 00418ad0-00418b1d
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_65535
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_65535 */

void TWinControl_message_65535
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined *param_4,
               undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = FUN_0041fa44(param_1);
  iVar2 = FUN_00416720((int)param_1);
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    do {
      iVar3 = FUN_004166f0((int)param_1,iVar4);
      if (*(int **)(iVar3 + 4) == piVar1) {
        (*(code *)param_4)(param_5,iVar3);
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


