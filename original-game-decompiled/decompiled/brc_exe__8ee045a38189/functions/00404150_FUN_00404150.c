
/* ==== FUN_00404150 @ 00404150 ==== 
 * signature: undefined4 __stdcall FUN_00404150(void)
 * body: 00404150-00404218
 */

undefined4 FUN_00404150(void)

{
  undefined2 uVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar5;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e972b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar2 = operator_new(0x34);
  local_4 = 0;
  if (pvVar2 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0045f920(pvVar2,1);
  }
  local_4 = -1;
  (**(code **)(*piVar3 + 0x10))(0x22d);
  (**(code **)(*(int *)piVar3[9] + 0x70))(*(undefined4 *)(*(int *)(DAT_0080a36c + 0xec) + 0x98));
  uVar4 = (**(code **)(**(int **)(local_4 + 0x5c) + 0x28))();
  pvVar2 = (void *)0x0;
  (**(code **)(*piVar3 + 0x14))(0x280,0x1e0,uVar4,0,8);
  uVar1 = FUN_00404220();
  uVar5 = extraout_var;
  if (piVar3 != (int *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(piVar3[1] + 4) + 4 + (int)piVar3))(1);
    uVar5 = extraout_var_00;
  }
  ExceptionList = pvVar2;
  return CONCAT22(uVar5,uVar1);
}


