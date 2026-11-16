
/* ==== FUN_004c1330 @ 004c1330 ==== 
 * signature: undefined __thiscall FUN_004c1330(void * this, float * param_1, float * param_2)
 * body: 004c1330-004c13c1
 */

void __thiscall FUN_004c1330(void *this,float *param_1,float *param_2)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  lVar3 = __ftol();
  *(short *)this = (short)lVar3;
  lVar3 = __ftol();
  sVar1 = *(short *)this;
  sVar2 = (short)lVar3;
  *(short *)((int)this + 2) = sVar2;
  *(float *)((int)this + 4) = *param_1;
  if (sVar2 != sVar1) {
    *(float *)((int)this + 8) = (*param_2 - *param_1) / (float)((int)sVar2 - (int)sVar1);
  }
  lVar3 = __ftol();
  *(int *)((int)this + 0xc) = (int)lVar3;
  if (sVar2 != sVar1) {
    uVar4 = __ftol();
    *(int *)((int)this + 0x10) =
         (int)((longlong)((ulonglong)(uint)((int)uVar4 >> 0x1f) << 0x20 | uVar4 & 0xffffffff) /
              (longlong)((int)sVar2 - (int)sVar1));
  }
  return;
}


