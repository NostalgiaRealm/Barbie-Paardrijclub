
/* ==== FUN_004c6910 @ 004c6910 ==== 
 * signature: undefined __thiscall FUN_004c6910(void * this, float * param_1, float * param_2)
 * body: 004c6910-004c69ee
 */

void __thiscall FUN_004c6910(void *this,float *param_1,float *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar4 = __ftol();
  *(short *)this = (short)lVar4;
  lVar4 = __ftol();
  sVar1 = *(short *)this;
  sVar2 = (short)lVar4;
  *(short *)((int)this + 2) = sVar2;
  *(float *)((int)this + 4) = *param_1;
  if (sVar2 != sVar1) {
    *(float *)((int)this + 8) = (*param_2 - *param_1) / (float)((int)sVar2 - (int)sVar1);
  }
  lVar4 = __ftol();
  *(int *)((int)this + 0x20) = (int)lVar4;
  lVar4 = __ftol();
  *(int *)((int)this + 0x18) = (int)lVar4;
  lVar4 = __ftol();
  iVar3 = (int)sVar2 - (int)sVar1;
  *(int *)((int)this + 0x1c) = (int)lVar4;
  if (iVar3 != 0) {
    uVar5 = __ftol();
    *(int *)((int)this + 0xc) =
         (int)((longlong)((ulonglong)(uint)((int)uVar5 >> 0x1f) << 0x20 | uVar5 & 0xffffffff) /
              (longlong)iVar3);
    uVar5 = __ftol();
    *(int *)((int)this + 0x10) =
         (int)((longlong)((ulonglong)(uint)((int)uVar5 >> 0x1f) << 0x20 | uVar5 & 0xffffffff) /
              (longlong)iVar3);
    uVar5 = __ftol();
    *(int *)((int)this + 0x14) =
         (int)((longlong)((ulonglong)(uint)((int)uVar5 >> 0x1f) << 0x20 | uVar5 & 0xffffffff) /
              (longlong)iVar3);
  }
  return;
}


