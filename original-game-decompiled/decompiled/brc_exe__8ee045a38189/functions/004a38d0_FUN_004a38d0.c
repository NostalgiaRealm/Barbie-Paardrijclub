
/* ==== FUN_004a38d0 @ 004a38d0 ==== 
 * signature: undefined __thiscall FUN_004a38d0(void * this, short param_1)
 * body: 004a38d0-004a39fd
 */

void __thiscall FUN_004a38d0(void *this,short param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  float10 fVar17;
  
  iVar15 = *(int *)((int)this + 0x3c);
  if (iVar15 != *(int *)((int)this + 0x40)) {
    pfVar16 = (float *)(iVar15 + 0x28);
    do {
      if ((param_1 == 0) || (*(short *)(pfVar16 + -3) != 0)) {
        iVar8 = *(int *)((int)this + 0x24);
        pfVar13 = (float *)((int)pfVar16[-6] * 0x10 + iVar8);
        iVar14 = (int)pfVar16[-7] * 0x10;
        fVar2 = *pfVar13;
        fVar3 = pfVar13[2];
        pfVar12 = (float *)((int)pfVar16[-8] * 0x10 + iVar8);
        pfVar1 = pfVar16 + -2;
        fVar4 = *pfVar12;
        fVar5 = pfVar13[1];
        fVar9 = *(float *)(iVar14 + iVar8) - *pfVar12;
        fVar6 = pfVar12[2];
        fVar10 = *(float *)(iVar14 + 8 + iVar8) - pfVar12[2];
        fVar7 = pfVar12[1];
        fVar11 = *(float *)(iVar14 + iVar8 + 4) - pfVar12[1];
        *pfVar1 = (fVar5 - fVar7) * fVar10 - (fVar3 - fVar6) * fVar11;
        pfVar16[-1] = -((fVar2 - fVar4) * fVar10 - (fVar3 - fVar6) * fVar9);
        *pfVar16 = (fVar2 - fVar4) * fVar11 - (fVar5 - fVar7) * fVar9;
        fVar17 = FUN_004c5780();
        fVar2 = (float)fVar17;
        *pfVar1 = *pfVar1 / fVar2;
        pfVar16[-1] = pfVar16[-1] / fVar2;
        *pfVar16 = *pfVar16 / fVar2;
      }
      iVar15 = iVar15 + 0x60;
      pfVar16 = pfVar16 + 0x18;
    } while (iVar15 != *(int *)((int)this + 0x40));
  }
  return;
}


