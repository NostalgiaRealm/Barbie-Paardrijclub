
/* ==== TForm.set_ActiveControl @ 00421dec ==== 
 * signature: undefined __register TForm.set_ActiveControl(int * param_1, int * param_2, undefined4 param_3)
 * body: 00421dec-00421e51
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_ActiveControl
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.set_ActiveControl */

void TForm_set_ActiveControl(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int *extraout_EDX;
  int *extraout_EDX_00;
  int *extraout_EDX_01;
  int *piVar3;
  int *extraout_EDX_02;
  
  if (param_2 != (int *)param_1[0x42]) {
    piVar3 = (int *)0x0;
    if ((param_2 != (int *)0x0) &&
       (((piVar3 = param_2, param_1 == param_2 ||
         (piVar1 = FUN_0041fa44(param_2), piVar3 = extraout_EDX, param_1 != piVar1)) ||
        (uVar2 = FUN_00418624(param_2), param_3 = extraout_ECX, piVar3 = extraout_EDX_00,
        (char)uVar2 == '\0')))) {
      uVar2 = FUN_00409338(0x412ee0,CONCAT31((int3)((uint)piVar3 >> 8),1),0xf02e);
      FUN_004031a0(uVar2);
      param_3 = extraout_ECX_00;
      piVar3 = extraout_EDX_01;
    }
    param_1[0x42] = (int)param_2;
    if (*(char *)((int)param_1 + 0x115) != '\0') {
      FUN_004220f8(param_1);
      param_3 = extraout_ECX_01;
      piVar3 = extraout_EDX_02;
    }
    FUN_00402c84(param_1,piVar3,param_3);
    return;
  }
  return;
}


