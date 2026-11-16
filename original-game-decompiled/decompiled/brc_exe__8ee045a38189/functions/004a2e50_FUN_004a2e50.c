
/* ==== FUN_004a2e50 @ 004a2e50 ==== 
 * signature: undefined __thiscall FUN_004a2e50(void * this, uint param_1, uint param_2, uint param_3)
 * body: 004a2e50-004a325e
 */

void __thiscall FUN_004a2e50(void *this,uint param_1,uint param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  void *this_00;
  int iVar11;
  
  if (*(float **)((int)this + 0x24) != *(float **)((int)this + 0x28)) {
    pfVar10 = *(float **)((int)this + 0x24);
    do {
      fVar1 = (float)(&DAT_008294c0)[param_1 & 0x3fff];
      fVar2 = (float)(&DAT_008394c4)[param_1 & 0x3fff];
      fVar6 = (float)(&DAT_008394c4)[param_3 & 0x3fff] * pfVar10[1] -
              (float)(&DAT_008294c0)[param_3 & 0x3fff] * *pfVar10;
      fVar3 = pfVar10[2];
      fVar7 = (float)(&DAT_008294c0)[param_3 & 0x3fff] * pfVar10[1] +
              (float)(&DAT_008394c4)[param_3 & 0x3fff] * *pfVar10;
      fVar8 = fVar2 * fVar3 - fVar1 * fVar6;
      fVar4 = (float)(&DAT_008294c0)[param_2 & 0x3fff];
      pfVar9 = pfVar10 + 4;
      fVar5 = (float)(&DAT_008394c4)[param_2 & 0x3fff];
      *pfVar10 = fVar5 * fVar7 - fVar4 * fVar8;
      pfVar10[2] = fVar5 * fVar8 + fVar4 * fVar7;
      pfVar10[1] = fVar2 * fVar6 + fVar1 * fVar3;
      pfVar10 = pfVar9;
    } while (pfVar9 != *(float **)((int)this + 0x28));
  }
  if (*(float **)((int)this + 0x48) != *(float **)((int)this + 0x4c)) {
    pfVar10 = *(float **)((int)this + 0x48);
    do {
      fVar1 = (float)(&DAT_008294c0)[param_1 & 0x3fff];
      fVar2 = (float)(&DAT_008394c4)[param_1 & 0x3fff];
      fVar6 = (float)(&DAT_008394c4)[param_3 & 0x3fff] * pfVar10[1] -
              (float)(&DAT_008294c0)[param_3 & 0x3fff] * *pfVar10;
      fVar3 = pfVar10[2];
      fVar7 = (float)(&DAT_008294c0)[param_3 & 0x3fff] * pfVar10[1] +
              (float)(&DAT_008394c4)[param_3 & 0x3fff] * *pfVar10;
      fVar8 = fVar2 * fVar3 - fVar1 * fVar6;
      fVar4 = (float)(&DAT_008294c0)[param_2 & 0x3fff];
      pfVar9 = pfVar10 + 5;
      fVar5 = (float)(&DAT_008394c4)[param_2 & 0x3fff];
      *pfVar10 = fVar5 * fVar7 - fVar4 * fVar8;
      pfVar10[2] = fVar4 * fVar7 + fVar5 * fVar8;
      pfVar10[1] = fVar2 * fVar6 + fVar1 * fVar3;
      pfVar10 = pfVar9;
    } while (pfVar9 != *(float **)((int)this + 0x4c));
  }
  if (*(float **)((int)this + 0x30) != *(float **)((int)this + 0x34)) {
    pfVar10 = *(float **)((int)this + 0x30);
    do {
      fVar1 = (float)(&DAT_008294c0)[param_1 & 0x3fff];
      fVar2 = (float)(&DAT_008394c4)[param_1 & 0x3fff];
      fVar6 = (float)(&DAT_008394c4)[param_3 & 0x3fff] * pfVar10[1] -
              (float)(&DAT_008294c0)[param_3 & 0x3fff] * *pfVar10;
      fVar3 = pfVar10[2];
      fVar7 = (float)(&DAT_008294c0)[param_3 & 0x3fff] * pfVar10[1] +
              (float)(&DAT_008394c4)[param_3 & 0x3fff] * *pfVar10;
      fVar8 = fVar2 * fVar3 - fVar1 * fVar6;
      fVar4 = (float)(&DAT_008294c0)[param_2 & 0x3fff];
      pfVar9 = pfVar10 + 4;
      fVar5 = (float)(&DAT_008394c4)[param_2 & 0x3fff];
      *pfVar10 = fVar5 * fVar7 - fVar4 * fVar8;
      pfVar10[2] = fVar4 * fVar7 + fVar5 * fVar8;
      pfVar10[1] = fVar2 * fVar6 + fVar1 * fVar3;
      pfVar10 = pfVar9;
    } while (pfVar9 != *(float **)((int)this + 0x34));
  }
  iVar11 = *(int *)((int)this + 0x3c);
  if (iVar11 != *(int *)((int)this + 0x40)) {
    this_00 = (void *)(iVar11 + 0x20);
    do {
      FUN_004a3260(this_00,param_1,param_2,param_3);
      iVar11 = iVar11 + 0x60;
      this_00 = (void *)((int)this_00 + 0x60);
    } while (iVar11 != *(int *)((int)this + 0x40));
  }
  FUN_004a3260((void *)((int)this + 0x54),param_1,param_2,param_3);
  FUN_004a3260((void *)((int)this + 0x70),param_1,param_2,param_3);
  return;
}


