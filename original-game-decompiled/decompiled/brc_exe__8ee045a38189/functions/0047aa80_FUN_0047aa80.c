
/* ==== FUN_0047aa80 @ 0047aa80 ==== 
 * signature: undefined __thiscall FUN_0047aa80(void * this, int * param_1)
 * body: 0047aa80-0047aac1
 */

void __thiscall FUN_0047aa80(void *this,int *param_1)

{
  int iVar1;
  short sVar2;
  
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 0x24))();
  *(int **)((int)this + 0xa0) = param_1;
  if (param_1 != (int *)0x0) {
    sVar2 = (**(code **)(*param_1 + 0x2c))();
    if (sVar2 != 0) goto LAB_0047aaa6;
  }
  param_1 = (int *)0x0;
LAB_0047aaa6:
  *(int **)((int)this + 0xa4) = param_1;
  (**(code **)(**(int **)((int)this + 0xa8) + 8))();
  (**(code **)(iVar1 + 0x20))();
  return;
}


