
/* ==== FUN_0040e1d0 @ 0040e1d0 ==== 
 * signature: undefined __thiscall FUN_0040e1d0(void * this, int * param_1)
 * body: 0040e1d0-0040e1f4
 */

void __thiscall FUN_0040e1d0(void *this,int *param_1)

{
  if (*(int **)((int)this + 0x1d8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1d8) + 0xc))();
  }
  *(int **)((int)this + 0x1d8) = param_1;
  (**(code **)(*param_1 + 0x10))();
  return;
}


