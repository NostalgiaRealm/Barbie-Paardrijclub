
/* ==== FUN_0041a110 @ 0041a110 ==== 
 * signature: undefined __thiscall FUN_0041a110(void * this, int * param_1)
 * body: 0041a110-0041a232
 */

void __thiscall FUN_0041a110(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar6 = *(int **)((int)this + 4);
  if (piVar6 == *(int **)((int)this + 8)) {
    if (((int)piVar6 - *(int *)this & 0xfffffff8U) == 0) {
      iVar3 = 0x200;
    }
    else {
      iVar3 = ((int)piVar6 - *(int *)this >> 3) << 1;
    }
    piVar4 = operator_new(iVar3 * 8);
    piVar2 = piVar4;
    for (piVar5 = *(int **)this; piVar5 != piVar6; piVar5 = piVar5 + 2) {
      FUN_0040f4c0(piVar2,piVar5);
      piVar2 = piVar2 + 2;
    }
    FUN_0040f4c0(piVar4 + ((int)piVar6 - *(int *)this >> 3) * 2,param_1);
    piVar5 = *(int **)((int)this + 4);
    piVar2 = piVar4 + ((int)piVar6 - *(int *)this >> 3) * 2 + 2;
    for (; piVar6 != piVar5; piVar6 = piVar6 + 2) {
      FUN_0040f4c0(piVar2,piVar6);
      piVar2 = piVar2 + 2;
    }
    piVar6 = *(int **)((int)this + 4);
    for (piVar5 = *(int **)this; piVar5 != piVar6; piVar5 = piVar5 + 2) {
      FUN_0040f160(piVar5);
    }
    FUN_007dd9e0(*(LPVOID *)this);
    iVar1 = *(int *)this;
    *(int **)this = piVar4;
    *(int **)((int)this + 8) = piVar4 + iVar3 * 2;
    *(int **)((int)this + 4) = piVar4 + (*(int *)((int)this + 4) - iVar1 >> 3) * 2 + 2;
    return;
  }
  FUN_0040f4c0(piVar6,param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
  return;
}


