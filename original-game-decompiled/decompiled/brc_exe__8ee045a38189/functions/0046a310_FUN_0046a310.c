
/* ==== FUN_0046a310 @ 0046a310 ==== 
 * signature: undefined __thiscall FUN_0046a310(void * this, int * param_1)
 * body: 0046a310-0046a358
 */

void __thiscall FUN_0046a310(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x94))();
  *(int *)((int)this + 4) = iVar2;
  if (iVar2 == 0) {
    *(int **)((int)this + 4) = param_1;
  }
  iVar2 = *(int *)((int)this + 0x3c);
  iVar1 = *(int *)((int)this + 0x38);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(*(int *)((int)this + 4) + 0x1c);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(*(int *)((int)this + 4) + 0x20);
  (**(code **)(*(int *)this + 0x18))
            (*(int *)((int)this + 0x30) + iVar1,*(int *)((int)this + 0x34) + iVar2);
  return;
}


