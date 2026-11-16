
/* ==== FUN_0047a760 @ 0047a760 ==== 
 * signature: undefined __thiscall FUN_0047a760(void * this, int * param_1)
 * body: 0047a760-0047a7e6
 */

void __thiscall FUN_0047a760(void *this,int *param_1)

{
  int iVar1;
  bool bVar2;
  
  if ((param_1[2] - *param_1 == *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xac)) &&
     (param_1[3] - param_1[1] == *(int *)((int)this + 0xb8) - *(int *)((int)this + 0xb0))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  *(int *)((int)this + 0xac) = *param_1;
  *(int *)((int)this + 0xb0) = param_1[1];
  *(int *)((int)this + 0xb4) = param_1[2];
  iVar1 = **(int **)((int)this + 0xa8);
  *(int *)((int)this + 0xb8) = param_1[3];
  (**(code **)(iVar1 + 8))();
  if (bVar2) {
    (**(code **)(**(int **)((int)this + 0xa8) + 0xc))();
  }
  return;
}


