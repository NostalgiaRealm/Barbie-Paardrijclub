
/* ==== FUN_0040f200 @ 0040f200 ==== 
 * signature: undefined __thiscall FUN_0040f200(void * this, int * param_1, int * param_2)
 * body: 0040f200-0040f424
 */

void __thiscall FUN_0040f200(void *this,int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *this_00;
  void *this_01;
  uint local_8;
  undefined4 local_4;
  
  piVar5 = *(int **)((int)this + 4);
  if (piVar5 == *(int **)((int)this + 8)) {
    if (((int)piVar5 - *(int *)this & 0xfffffff8U) == 0) {
      iVar3 = 0x200;
    }
    else {
      iVar3 = ((int)piVar5 - *(int *)this >> 3) << 1;
    }
    local_8 = iVar3 << 3;
    piVar2 = operator_new(local_8);
    piVar6 = param_1;
    piVar7 = piVar2;
    for (piVar5 = *(int **)this; piVar5 != piVar6; piVar5 = piVar5 + 2) {
      FUN_0040f4c0(piVar7,piVar5);
      piVar7 = piVar7 + 2;
    }
    FUN_0040f4c0(piVar2 + ((int)piVar6 - *(int *)this >> 3) * 2,param_2);
    param_1 = *(int **)((int)this + 4);
    piVar5 = piVar2 + ((int)piVar6 - *(int *)this >> 3) * 2 + 2;
    if (piVar6 != param_1) {
      do {
        piVar7 = piVar6 + 2;
        FUN_0040f4c0(piVar5,piVar6);
        piVar5 = piVar5 + 2;
        piVar6 = piVar7;
      } while (piVar7 != param_1);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    for (this_00 = *(undefined4 **)this; this_00 != puVar1; this_00 = this_00 + 2) {
      piVar5 = (int *)*this_00;
      puVar4 = (undefined4 *)FUN_0040f7e0(this_00,&param_1);
      FUN_0040f480(this_00,(int *)*puVar4,piVar5);
      puVar4 = (undefined4 *)*this_00;
      *puVar4 = DAT_00809a84;
      DAT_00809a88 = DAT_00809a88 + -1;
      DAT_00809a84 = puVar4;
      if (DAT_00809a88 == 0) {
        FUN_0040f430();
      }
    }
    FUN_007dd9e0(*(LPVOID *)this);
    iVar3 = *(int *)this;
    *(int **)this = piVar2;
    *(uint *)((int)this + 8) = local_8 + (int)piVar2;
    *(int **)((int)this + 4) = piVar2 + (*(int *)((int)this + 4) - iVar3 >> 3) * 2 + 2;
    return;
  }
  FUN_0040f4c0(piVar5,piVar5 + -2);
  piVar6 = param_1;
  this_01 = *(void **)((int)this + 4);
  piVar5 = (int *)((int)this_01 + -8);
  piVar7 = param_2;
  while (param_2 = piVar7, piVar6 != piVar5) {
    piVar5 = piVar5 + -2;
    this_01 = (void *)((int)this_01 + -8);
    FUN_0040f8c0(this_01,piVar5);
    piVar7 = param_2;
  }
  if (piVar6 != piVar7) {
    piVar5 = (int *)*piVar6;
    param_1 = (int *)*piVar5;
    puVar1 = (undefined4 *)FUN_0040f7e0(piVar7,&local_8);
    param_2 = (int *)*puVar1;
    piVar7 = (int *)*piVar7;
    while (param_1 != piVar5) {
      if (param_2 == piVar7) goto LAB_0040f2be;
      piVar2 = (int *)FUN_0040f9b0(&param_2,&local_8);
      iVar3 = *piVar2;
      piVar2 = (int *)FUN_0040f9b0(&param_1,&local_4);
      *(undefined4 *)(*piVar2 + 8) = *(undefined4 *)(iVar3 + 8);
    }
    if (param_2 == piVar7) {
LAB_0040f2be:
      FUN_0040f480(piVar6,param_1,piVar5);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
      return;
    }
    FUN_0040f7f0(piVar6,(int)piVar5,param_2,piVar7);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
  return;
}


