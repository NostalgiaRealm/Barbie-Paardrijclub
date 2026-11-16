
/* ==== FUN_004a3380 @ 004a3380 ==== 
 * signature: undefined __thiscall FUN_004a3380(void * this, uint param_1, uint param_2, uint param_3)
 * body: 004a3380-004a378c
 */

void __thiscall FUN_004a3380(void *this,uint param_1,uint param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  void *this_00;
  int iVar10;
  
  if (*(float **)((int)this + 0x24) != *(float **)((int)this + 0x28)) {
    pfVar9 = *(float **)((int)this + 0x24);
    do {
      fVar1 = (float)(&DAT_008294c0)[param_1 & 0x3fff];
      fVar2 = (float)(&DAT_008394c4)[param_1 & 0x3fff];
      fVar5 = (float)(&DAT_008394c4)[param_2 & 0x3fff] * pfVar9[2] +
              (float)(&DAT_008294c0)[param_2 & 0x3fff] * *pfVar9;
      pfVar8 = pfVar9 + 4;
      fVar6 = (float)(&DAT_008394c4)[param_2 & 0x3fff] * *pfVar9 -
              (float)(&DAT_008294c0)[param_2 & 0x3fff] * pfVar9[2];
      fVar7 = fVar1 * fVar5 + fVar2 * pfVar9[1];
      fVar3 = (float)(&DAT_008294c0)[param_3 & 0x3fff];
      fVar4 = (float)(&DAT_008394c4)[param_3 & 0x3fff];
      *pfVar9 = fVar4 * fVar6 + fVar3 * fVar7;
      pfVar9[2] = fVar2 * fVar5 - fVar1 * pfVar9[1];
      pfVar9[1] = fVar4 * fVar7 - fVar3 * fVar6;
      pfVar9 = pfVar8;
    } while (pfVar8 != *(float **)((int)this + 0x28));
  }
  if (*(float **)((int)this + 0x48) != *(float **)((int)this + 0x4c)) {
    pfVar9 = *(float **)((int)this + 0x48);
    do {
      fVar1 = (float)(&DAT_008294c0)[param_1 & 0x3fff];
      fVar2 = (float)(&DAT_008394c4)[param_1 & 0x3fff];
      fVar5 = (float)(&DAT_008394c4)[param_2 & 0x3fff] * pfVar9[2] +
              (float)(&DAT_008294c0)[param_2 & 0x3fff] * *pfVar9;
      pfVar8 = pfVar9 + 5;
      fVar6 = (float)(&DAT_008394c4)[param_2 & 0x3fff] * *pfVar9 -
              (float)(&DAT_008294c0)[param_2 & 0x3fff] * pfVar9[2];
      fVar3 = (float)(&DAT_008294c0)[param_3 & 0x3fff];
      fVar7 = fVar2 * pfVar9[1] + fVar1 * fVar5;
      fVar4 = (float)(&DAT_008394c4)[param_3 & 0x3fff];
      *pfVar9 = fVar3 * fVar7 + fVar4 * fVar6;
      pfVar9[2] = fVar2 * fVar5 - fVar1 * pfVar9[1];
      pfVar9[1] = fVar4 * fVar7 - fVar3 * fVar6;
      pfVar9 = pfVar8;
    } while (pfVar8 != *(float **)((int)this + 0x4c));
  }
  if (*(float **)((int)this + 0x30) != *(float **)((int)this + 0x34)) {
    pfVar9 = *(float **)((int)this + 0x30);
    do {
      fVar1 = (float)(&DAT_008294c0)[param_1 & 0x3fff];
      fVar2 = (float)(&DAT_008394c4)[param_1 & 0x3fff];
      fVar5 = (float)(&DAT_008394c4)[param_2 & 0x3fff] * pfVar9[2] +
              (float)(&DAT_008294c0)[param_2 & 0x3fff] * *pfVar9;
      pfVar8 = pfVar9 + 4;
      fVar6 = (float)(&DAT_008394c4)[param_2 & 0x3fff] * *pfVar9 -
              (float)(&DAT_008294c0)[param_2 & 0x3fff] * pfVar9[2];
      fVar3 = (float)(&DAT_008294c0)[param_3 & 0x3fff];
      fVar7 = fVar2 * pfVar9[1] + fVar1 * fVar5;
      fVar4 = (float)(&DAT_008394c4)[param_3 & 0x3fff];
      *pfVar9 = fVar3 * fVar7 + fVar4 * fVar6;
      pfVar9[2] = fVar2 * fVar5 - fVar1 * pfVar9[1];
      pfVar9[1] = fVar4 * fVar7 - fVar3 * fVar6;
      pfVar9 = pfVar8;
    } while (pfVar8 != *(float **)((int)this + 0x34));
  }
  iVar10 = *(int *)((int)this + 0x3c);
  if (iVar10 != *(int *)((int)this + 0x40)) {
    this_00 = (void *)(iVar10 + 0x20);
    do {
      FUN_004a3790(this_00,param_1,param_2,param_3);
      iVar10 = iVar10 + 0x60;
      this_00 = (void *)((int)this_00 + 0x60);
    } while (iVar10 != *(int *)((int)this + 0x40));
  }
  FUN_004a3790((void *)((int)this + 0x54),param_1,param_2,param_3);
  FUN_004a3790((void *)((int)this + 0x70),param_1,param_2,param_3);
  return;
}


