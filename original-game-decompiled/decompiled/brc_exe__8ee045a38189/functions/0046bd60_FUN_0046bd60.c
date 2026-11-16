
/* ==== FUN_0046bd60 @ 0046bd60 ==== 
 * signature: undefined __thiscall FUN_0046bd60(void * this, undefined4 * param_1)
 * body: 0046bd60-0046bd83
 */

void __thiscall FUN_0046bd60(void *this,undefined4 *param_1)

{
  *(undefined4 *)((int)this + 0xc) = *param_1;
  *(undefined2 *)((int)this + 0x10) = *(undefined2 *)(param_1 + 1);
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 0x28))();
  }
  return;
}


