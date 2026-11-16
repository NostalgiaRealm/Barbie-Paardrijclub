
/* ==== FUN_0049f2e0 @ 0049f2e0 ==== 
 * signature: undefined __fastcall FUN_0049f2e0(undefined4 * param_1)
 * body: 0049f2e0-0049f343
 */

void __fastcall FUN_0049f2e0(undefined4 *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ee6f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f6320;
  piVar1 = (int *)param_1[5];
  local_4 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  local_4 = 0xffffffff;
  FUN_0049ea30(param_1);
  ExceptionList = pvStack_c;
  return;
}


