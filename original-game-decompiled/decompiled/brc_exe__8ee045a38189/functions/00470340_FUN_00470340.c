
/* ==== FUN_00470340 @ 00470340 ==== 
 * signature: undefined __fastcall FUN_00470340(undefined4 * param_1)
 * body: 00470340-004703b8
 */

void __fastcall FUN_00470340(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ed3b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f5398;
  *(undefined ***)(*(int *)(param_1[4] + 4) + 0x10 + (int)param_1) = &PTR_FUN_007f5388;
  *(int *)((int)param_1 + *(int *)(param_1[4] + 4) + 0xc) = *(int *)(param_1[4] + 4) + -0x34;
  local_4 = 0;
  FUN_004703c0((int)param_1);
  if ((undefined4 *)param_1[0xf] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xf])(1);
  }
  local_4 = 0xffffffff;
  FUN_0046d860(param_1);
  ExceptionList = pvStack_c;
  return;
}


