
/* ==== FUN_0040e220 @ 0040e220 ==== 
 * signature: undefined __thiscall FUN_0040e220(void * this, undefined2 param_1)
 * body: 0040e220-0040e251
 */

void __thiscall FUN_0040e220(void *this,undefined2 param_1)

{
  short sVar1;
  
  if (*(int **)((int)this + 0x1d8) != (int *)0x0) {
    sVar1 = (**(code **)(**(int **)((int)this + 0x1d8) + 0x14))();
    if (sVar1 != 0) {
      (**(code **)(**(int **)((int)this + 0x1d8) + 0xc))();
    }
  }
  FUN_0041e010(this,param_1);
  return;
}


