
/* ==== FUN_00410fb0 @ 00410fb0 ==== 
 * signature: undefined __fastcall FUN_00410fb0(undefined4 * param_1)
 * body: 00410fb0-00411026
 */

void __fastcall FUN_00410fb0(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007e9f78;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f13d0;
  param_1[3] = &PTR_FUN_007f13c8;
  param_1[6] = &PTR_FUN_007f13bc;
  param_1[0x1b] = &PTR_FUN_007f13b4;
  param_1[0x1f] = &PTR_FUN_007f13a4;
  local_4 = 0;
  if ((int *)param_1[0x71] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x71] + 4))(1);
  }
  local_4 = 0xffffffff;
  FUN_0041bc00(param_1);
  ExceptionList = pvStack_c;
  return;
}


