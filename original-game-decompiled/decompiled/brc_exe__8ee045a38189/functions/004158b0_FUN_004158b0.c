
/* ==== FUN_004158b0 @ 004158b0 ==== 
 * signature: undefined __thiscall FUN_004158b0(void * this, int param_1)
 * body: 004158b0-00415970
 */

void __thiscall FUN_004158b0(void *this,int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea3db;
  local_c = ExceptionList;
  if (param_1 != 0) {
    ExceptionList = &local_c;
    *(int *)((int)this + 0x24) = param_1;
    piVar1 = FUN_00404ae0(param_1);
    *(int **)((int)this + 0x30) = piVar1;
    puVar2 = operator_new(0xd0);
    local_4 = 0;
    if (puVar2 == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = FUN_0046fce0(puVar2);
    }
    *(int **)((int)this + 0x28) = piVar1;
    local_4 = 0xffffffff;
    (**(code **)(*piVar1 + 0x94))(*(undefined4 *)((int)this + 0x30));
    (**(code **)(**(int **)((int)this + 0x28) + 0x58))(*(undefined4 *)((int)this + 4));
    (**(code **)(**(int **)((int)this + 0x28) + 4))(0x42c80000,0x42ba0000,0x43cd0000);
  }
  ExceptionList = local_c;
  return;
}


