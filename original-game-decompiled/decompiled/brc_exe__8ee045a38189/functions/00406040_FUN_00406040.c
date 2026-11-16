
/* ==== FUN_00406040 @ 00406040 ==== 
 * signature: undefined __fastcall FUN_00406040(undefined4 * param_1)
 * body: 00406040-00406119
 */

void __fastcall FUN_00406040(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007e993a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f063c;
  param_1[3] = &PTR_FUN_007f0628;
  local_4 = 2;
  *(undefined4 *)(param_1[10] + 0xac) = 0;
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))(1);
  }
  *(undefined4 *)(param_1[0xb] + 0xac) = 0;
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))(1);
  }
  *(undefined4 *)(param_1[0xc] + 0xac) = 0;
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))(1);
  }
  *(undefined4 *)(param_1[0xd] + 0xac) = 0;
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))(1);
  }
  param_1[8] = 0;
  param_1[7] = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_007dd9e0((LPVOID)param_1[0xe]);
  local_4 = 0xffffffff;
  *(undefined ***)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 3)) = &PTR_FUN_007f060c;
  FUN_0045c290(param_1);
  ExceptionList = pvStack_c;
  return;
}


