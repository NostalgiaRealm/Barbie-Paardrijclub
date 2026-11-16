
/* ==== FUN_00411b20 @ 00411b20 ==== 
 * signature: undefined __fastcall FUN_00411b20(undefined4 * param_1)
 * body: 00411b20-00411bda
 */

void __fastcall FUN_00411b20(undefined4 *param_1)

{
  int *piVar1;
  void *unaff_ESI;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ea018;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f1550;
  param_1[3] = &PTR_FUN_007f1548;
  param_1[6] = &PTR_FUN_007f153c;
  param_1[0x1b] = &PTR_FUN_007f1534;
  param_1[0x1f] = &PTR_FUN_007f1524;
  local_4 = 0;
  FUN_0045cff0(param_1,2);
  FUN_0045cb10(param_1,3);
  piVar1 = FUN_0046c780();
  (**(code **)(*piVar1 + 0x14))(1);
  *(undefined4 *)(param_1[0x70] + 0xf0) = 1;
  (**(code **)(*(int *)param_1[0x70] + 0x30))(1);
  if ((undefined4 *)param_1[0x70] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x70])(1);
  }
  param_1[0x70] = 0;
  pvStack_c = (void *)0xffffffff;
  FUN_0041bc00(param_1);
  ExceptionList = unaff_ESI;
  return;
}


