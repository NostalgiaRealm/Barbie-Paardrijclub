
/* ==== FUN_2bfa9d0f @ 2bfa9d0f ==== 
 * signature: undefined4 __thiscall FUN_2bfa9d0f(void * this, undefined4 param_1, int param_2)
 * body: 2bfa9d0f-2bfa9d42
 */

undefined4 __thiscall FUN_2bfa9d0f(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (*(int *)((int)this + 0x3c) != 0) {
      param_2 = *(int *)((int)this + 0x3c) + 0x20000;
    }
    if (param_2 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_2bfab2a9();
  (**(code **)(**(int **)(iVar1 + 4) + 0x9c))(param_2,1);
  return 1;
}


