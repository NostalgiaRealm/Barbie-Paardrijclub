
/* ==== FUN_004aca40 @ 004aca40 ==== 
 * signature: undefined __thiscall FUN_004aca40(void * this, int param_1)
 * body: 004aca40-004acb0c
 */

void __thiscall FUN_004aca40(void *this,int param_1)

{
  undefined4 *puVar1;
  void *unaff_ESI;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eedc1;
  pvStack_c = ExceptionList;
  if (param_1 == 0) {
    ExceptionList = &pvStack_c;
    puVar1 = operator_new(0x18);
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1 = FUN_004acfe0(puVar1);
      goto LAB_004acaeb;
    }
  }
  else if (param_1 == 1) {
    ExceptionList = &pvStack_c;
    puVar1 = operator_new(0x30);
    local_4 = 1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1 = FUN_004ad0c0(puVar1);
      goto LAB_004acaeb;
    }
  }
  else {
    if (param_1 != 2) {
      ExceptionList = &pvStack_c;
      (**(code **)(*(int *)this + 0x14))(0);
      ExceptionList = unaff_ESI;
      return;
    }
    ExceptionList = &pvStack_c;
    puVar1 = operator_new(0x38);
    local_4 = 2;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1 = FUN_004ad370(puVar1);
      goto LAB_004acaeb;
    }
  }
  puVar1 = (undefined4 *)0x0;
LAB_004acaeb:
  local_4 = 0xffffffff;
  (**(code **)(*(int *)this + 0x14))(puVar1);
  ExceptionList = unaff_ESI;
  return;
}


