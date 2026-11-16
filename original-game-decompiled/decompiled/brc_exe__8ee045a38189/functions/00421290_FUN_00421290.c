
/* ==== FUN_00421290 @ 00421290 ==== 
 * signature: undefined __fastcall FUN_00421290(undefined4 * param_1)
 * body: 00421290-0042132b
 */

void __fastcall FUN_00421290(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eaad8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f33fc;
  param_1[3] = &PTR_FUN_007f33f4;
  param_1[6] = &PTR_FUN_007f33e8;
  param_1[0x1b] = &PTR_FUN_007f33e0;
  param_1[0x1f] = &PTR_FUN_007f33d0;
  local_4 = 0;
  *(undefined2 *)(param_1[0x70] + 0xea) = 1;
  (**(code **)(*(int *)param_1[0x70] + 0x30))(1);
  if ((undefined4 *)param_1[0x70] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x70])(1);
  }
  param_1[0x70] = 0;
  pcStack_8 = (code *)0xffffffff;
  FUN_0041bc00(param_1);
  ExceptionList = param_1;
  return;
}


