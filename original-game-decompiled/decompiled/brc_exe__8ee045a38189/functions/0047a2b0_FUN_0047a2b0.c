
/* ==== FUN_0047a2b0 @ 0047a2b0 ==== 
 * signature: undefined4 * __fastcall FUN_0047a2b0(undefined4 * param_1)
 * body: 0047a2b0-0047a326
 */

undefined4 * __fastcall FUN_0047a2b0(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed9ce;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0045be30(param_1);
  local_4 = 0;
  FUN_0045c530(param_1 + 4);
  local_4._0_1_ = 1;
  FUN_0045c530(param_1 + 7);
  *param_1 = &PTR_FUN_007f58e0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  (**(code **)(*(int *)(DAT_0080a500 + 0xc) + 8))(param_1);
  ExceptionList = param_1;
  return param_1;
}


