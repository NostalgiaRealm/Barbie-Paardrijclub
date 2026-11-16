
/* ==== FUN_004ae1e0 @ 004ae1e0 ==== 
 * signature: undefined __fastcall FUN_004ae1e0(undefined4 * param_1)
 * body: 004ae1e0-004ae23b
 */

void __fastcall FUN_004ae1e0(undefined4 *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eef28;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f6710;
  local_4 = 0;
  FUN_004ae750((int)param_1);
  piVar1 = (int *)param_1[0xf];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  local_4 = 0xffffffff;
  FUN_004adb90(param_1);
  ExceptionList = pvStack_c;
  return;
}


