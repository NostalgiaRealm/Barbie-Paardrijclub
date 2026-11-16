
/* ==== FUN_004157a0 @ 004157a0 ==== 
 * signature: undefined __thiscall FUN_004157a0(void * this, undefined4 param_1)
 * body: 004157a0-004158a8
 */

void __thiscall FUN_004157a0(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ea3bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_00404840(param_1,1);
  *(undefined4 **)((int)this + 0x24) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00404840(param_1,0);
    piVar2 = FUN_00404ae0((int)puVar1);
    *(int **)((int)this + 0x30) = piVar2;
    if (puVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1))(1);
    }
    puVar1 = operator_new(0xd0);
    uStack_4 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_0046fce0(puVar1);
    }
    *(int **)((int)this + 0x28) = piVar2;
    uStack_4 = 0xffffffff;
    (**(code **)(*piVar2 + 0x94))(*(undefined4 *)((int)this + 0x30));
    (**(code **)(**(int **)((int)this + 0x28) + 0x58))(*(undefined4 *)((int)this + 4));
    (**(code **)(**(int **)((int)this + 0x28) + 4))(0x42c80000,0x42ba0000,0x43cd0000);
  }
  ExceptionList = local_c;
  return;
}


