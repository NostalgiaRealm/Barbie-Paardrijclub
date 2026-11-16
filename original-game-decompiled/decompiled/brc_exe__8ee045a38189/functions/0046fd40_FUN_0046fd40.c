
/* ==== FUN_0046fd40 @ 0046fd40 ==== 
 * signature: undefined4 * __thiscall FUN_0046fd40(void * this, int param_1)
 * body: 0046fd40-0046fdc7
 */

undefined4 * __thiscall FUN_0046fd40(void *this,int param_1)

{
  int *piVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed328;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00467650(this);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_007f52c8;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_007f52c0;
  *(undefined ***)((int)this + 0x1c) = &PTR_FUN_007f52b0;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f52a8;
  *(undefined4 *)((int)this + 200) = 0;
  *(int *)((int)this + 0xc4) = param_1;
  *(undefined4 *)((int)this + 0xcc) = 0;
  if (param_1 != 0) {
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x40))();
    }
    piVar1 = (int *)(*(int *)((int)this + 0xc4) + 0x14);
    *piVar1 = *piVar1 + 1;
  }
  ExceptionList = local_c;
  return this;
}


