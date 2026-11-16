
/* ==== FUN_0049f6a0 @ 0049f6a0 ==== 
 * signature: undefined4 * __stdcall FUN_0049f6a0(undefined4 param_1, int param_2, uint param_3)
 * body: 0049f6a0-0049f756
 */

undefined4 * FUN_0049f6a0(undefined4 param_1,int param_2,uint param_3)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ee786;
  local_c = ExceptionList;
  if (*(int *)(param_2 + 4) == 3) {
    ExceptionList = &local_c;
    pvVar1 = operator_new(0x6c);
    local_4 = 0;
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_004c2b20(pvVar1,param_1,param_2,param_3);
      ExceptionList = local_c;
      return puVar2;
    }
  }
  else if (*(int *)(param_2 + 4) == 1) {
    ExceptionList = &local_c;
    pvVar1 = operator_new(0x60);
    local_4 = 1;
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_004af530(pvVar1,param_1,param_2,param_3);
      ExceptionList = local_c;
      return puVar2;
    }
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


