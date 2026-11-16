
/* ==== FUN_00405530 @ 00405530 ==== 
 * signature: undefined __thiscall FUN_00405530(void * this, undefined4 param_1)
 * body: 00405530-00405586
 */

void __thiscall FUN_00405530(void *this,undefined4 param_1)

{
  int *piVar1;
  
  *(undefined4 *)((int)this + 4) = param_1;
  if (*(int *)((int)this + 0x54) != 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 0x54) + 0xc4) + 4))(param_1,1);
    if ((*(int *)((int)this + 0x10) == 0) || (*(int *)(*(int *)((int)this + 0x10) + 0x48) != 0)) {
      (**(code **)(**(int **)((int)this + 0x54) + 0x30))(1);
    }
    else {
      piVar1 = *(int **)((int)this + 0x54);
      if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
        return;
      }
    }
  }
  return;
}


