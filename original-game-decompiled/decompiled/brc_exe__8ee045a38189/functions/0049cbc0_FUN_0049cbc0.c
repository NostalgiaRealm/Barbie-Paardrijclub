
/* ==== FUN_0049cbc0 @ 0049cbc0 ==== 
 * signature: undefined __fastcall FUN_0049cbc0(int * param_1)
 * body: 0049cbc0-0049cc4f
 */

void __fastcall FUN_0049cbc0(int *param_1)

{
  code *pcVar1;
  void *this;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ee55b;
  local_c = ExceptionList;
  if (param_1[0xb] != 0) {
    pcVar1 = *(code **)(param_1[9] + 4);
    ExceptionList = &local_c;
    (*pcVar1)(0xffffff36,param_1);
    this = operator_new(0x946c);
    local_c = (void *)0x0;
    if (this == (void *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_004767d0(this,param_1,(int *)0x1);
    }
    local_c = (void *)0xffffffff;
    (*pcVar1)(0xffffff38,puVar2);
    (*pcVar1)(0xffffff35,puVar2);
  }
  ExceptionList = local_c;
  return;
}


