
/* ==== FUN_004058c0 @ 004058c0 ==== 
 * signature: undefined __fastcall FUN_004058c0(int * param_1)
 * body: 004058c0-00405959
 */

void __fastcall FUN_004058c0(int *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_0040c809;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = (int)&PTR_FUN_0040d1fc;
  piVar1 = (int *)param_1[0x19];
  local_4 = 1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x19] = 0;
  }
  piVar1 = (int *)param_1[0x1a];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x1a] = 0;
  }
  piVar1 = (int *)param_1[0x1c];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x1c] = 0;
  }
  UnhookHorse();
  (**(code **)(*param_1 + 0x1c))();
  local_4 = local_4 & 0xffffff00;
  FUN_004011b0((int)(param_1 + 0x24));
  local_4 = 0xffffffff;
  FUN_004011b0((int)(param_1 + 0x13));
  ExceptionList = pvStack_c;
  return;
}


