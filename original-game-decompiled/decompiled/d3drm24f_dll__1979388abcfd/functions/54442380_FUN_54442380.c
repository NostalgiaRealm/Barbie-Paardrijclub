
/* ==== FUN_54442380 @ 54442380 ==== 
 * signature: int * __thiscall FUN_54442380(void * this, int param_1, int * param_2, int param_3)
 * body: 54442380-54442461
 */

int * __thiscall FUN_54442380(void *this,int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  *(int *)this = param_1;
  lVar5 = __ftol();
  lVar6 = __ftol();
  lVar7 = __ftol();
  lVar8 = __ftol();
  uVar3 = (((int)lVar5 << 0x10 | (uint)lVar6) << 8 | (int)lVar7 << 0x10 | (uint)lVar8) % 0x101;
  iVar1 = *(int *)(param_1 + 0x27dc + uVar3 * 4);
  *(int *)((int)this + 8) = iVar1;
  if (iVar1 != 0) {
    *(int **)(*(int *)(param_1 + 0x27dc + uVar3 * 4) + 4) = (int *)((int)this + 8);
  }
  *(void **)(*(int *)this + 0x27dc + uVar3 * 4) = this;
  iVar1 = *(int *)this;
  *(undefined4 *)((int)this + 0x20) = 1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(uint *)((int)this + 4) = iVar1 + uVar3 * 4 + 0x27dc;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(int *)((int)this + 0x30) = param_3;
  piVar4 = (int *)((int)this + 0x34);
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *param_2;
    param_2 = param_2 + 1;
    piVar4 = piVar4 + 1;
  }
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(iVar1 + 0x20ac);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(iVar1 + 0x20b0);
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  return this;
}


