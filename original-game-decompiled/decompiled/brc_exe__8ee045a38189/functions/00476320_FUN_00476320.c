
/* ==== FUN_00476320 @ 00476320 ==== 
 * signature: int * __stdcall FUN_00476320(undefined4 param_1)
 * body: 00476320-0047637f
 */

int * FUN_00476320(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed69b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = operator_new(0xc);
  piVar2 = (int *)0x0;
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = FUN_00476280(puVar1);
  }
  local_4 = 0xffffffff;
  (**(code **)(*piVar2 + 8))(param_1);
  ExceptionList = puVar1;
  return piVar2;
}


