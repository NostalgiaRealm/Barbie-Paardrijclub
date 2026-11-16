
/* ==== FUN_004a60d0 @ 004a60d0 ==== 
 * signature: int __fastcall FUN_004a60d0(int param_1)
 * body: 004a60d0-004a6219
 */

int __fastcall FUN_004a60d0(int param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  iVar5 = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48);
  iVar6 = iVar5 >> 0x1f;
  iVar2 = -iVar6;
  if (iVar5 / 0x14 + iVar6 != iVar6) {
    pfVar3 = *(float **)(param_1 + 0x48);
    if (*(float **)(param_1 + 0x48) != *(float **)(param_1 + 0x4c)) {
      do {
        pfVar4 = pfVar3 + 5;
        *(float *)(param_1 + 0x70) = *pfVar3 + *(float *)(param_1 + 0x70);
        *(float *)(param_1 + 0x74) = pfVar3[1] + *(float *)(param_1 + 0x74);
        *(float *)(param_1 + 0x78) = pfVar3[2] + *(float *)(param_1 + 0x78);
        pfVar3 = pfVar4;
      } while (pfVar4 != *(float **)(param_1 + 0x4c));
    }
    *(float *)(param_1 + 0x70) =
         *(float *)(param_1 + 0x70) /
         (float)(uint)((*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48)) / 0x14);
    *(float *)(param_1 + 0x74) =
         *(float *)(param_1 + 0x74) /
         (float)(uint)((*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48)) / 0x14);
    iVar6 = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48);
    iVar2 = iVar6 * 0x66666667;
    *(float *)(param_1 + 0x78) = *(float *)(param_1 + 0x78) / (float)(uint)(iVar6 / 0x14);
    *(undefined4 *)(param_1 + 0x80) = 0;
    iVar6 = *(int *)(param_1 + 0x48);
    if (iVar6 != *(int *)(param_1 + 0x4c)) {
      do {
        fVar1 = *(float *)(iVar6 + 0x10);
        fVar7 = FUN_004c5780();
        fVar7 = fVar7 + (float10)fVar1;
        if ((float10)*(float *)(param_1 + 0x80) < fVar7) {
          *(float *)(param_1 + 0x80) = (float)fVar7;
        }
        iVar2 = *(int *)(param_1 + 0x4c);
        iVar6 = iVar6 + 0x14;
      } while (iVar6 != iVar2);
    }
  }
  return iVar2;
}


