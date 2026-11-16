
/* ==== FUN_004c2c60 @ 004c2c60 ==== 
 * signature: undefined __fastcall FUN_004c2c60(undefined4 * param_1)
 * body: 004c2c60-004c2cb6
 */

void __fastcall FUN_004c2c60(undefined4 *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ef0f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f67d8;
  piVar1 = (int *)param_1[0x14];
  local_4 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  local_4 = 0xffffffff;
  FUN_004c59f0(param_1);
  ExceptionList = pvStack_c;
  return;
}


