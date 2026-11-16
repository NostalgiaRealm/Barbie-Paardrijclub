
/* ==== FUN_004a3790 @ 004a3790 ==== 
 * signature: undefined __thiscall FUN_004a3790(void * this, uint param_1, uint param_2, uint param_3)
 * body: 004a3790-004a38a0
 */

void __thiscall FUN_004a3790(void *this,uint param_1,uint param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = *(float *)this * (float)(&DAT_008294c0)[param_2 & 0x3fff] +
          (float)(&DAT_008394c4)[param_2 & 0x3fff] * *(float *)((int)this + 8);
  fVar1 = (float)(&DAT_008294c0)[param_1 & 0x3fff];
  fVar2 = (float)(&DAT_008394c4)[param_1 & 0x3fff];
  fVar6 = *(float *)this * (float)(&DAT_008394c4)[param_2 & 0x3fff] -
          (float)(&DAT_008294c0)[param_2 & 0x3fff] * *(float *)((int)this + 8);
  fVar3 = (float)(&DAT_008294c0)[param_3 & 0x3fff];
  fVar4 = (float)(&DAT_008394c4)[param_3 & 0x3fff];
  fVar7 = fVar2 * *(float *)((int)this + 4) + fVar1 * fVar5;
  *(float *)this = fVar3 * fVar7 + fVar4 * fVar6;
  *(float *)((int)this + 8) = fVar2 * fVar5 - fVar1 * *(float *)((int)this + 4);
  *(float *)((int)this + 4) = fVar4 * fVar7 - fVar3 * fVar6;
  return;
}


