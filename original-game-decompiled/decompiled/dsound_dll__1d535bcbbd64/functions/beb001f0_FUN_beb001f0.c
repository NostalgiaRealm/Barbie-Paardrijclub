
/* ==== FUN_beb001f0 @ beb001f0 ==== 
 * signature: bool __cdecl FUN_beb001f0(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beb001f0-beb004a3
 */

bool __cdecl
FUN_beb001f0(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  short local_24;
  short local_20;
  uint local_1c;
  
  local_1c = 0x80000000;
  piVar11 = (int *)*param_4;
  while ((piVar11 < param_5 && (0 < (int)param_2))) {
    pbVar5 = (byte *)*param_6;
    bVar3 = pbVar5[1];
    bVar4 = *pbVar5;
    local_1c = local_1c + param_1[0x17];
    if (local_1c < (uint)param_1[0x17]) {
      iVar13 = param_1[0x19];
    }
    else {
      iVar13 = param_1[0x18];
    }
    *param_6 = (uint)(pbVar5 + iVar13);
    sVar12 = (short)(((int)(param_1[0xf] * (bVar3 - 0x80) * 0x100) >> 0x10) +
                     ((int)(param_1[0xe] * (bVar4 - 0x80) * 0x100) >> 0x10) >> 1);
    piVar6 = *(int **)(param_1[4] + 0x44);
    iVar13 = piVar6[2];
    uVar17 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar13 * 4) = (int)sVar12 + *(int *)(iVar7 + (iVar13 - 1U & uVar17) * 4);
    uVar15 = iVar13 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar13 + 1U & uVar17;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar13 = *(int *)(iVar7 + (uVar15 & uVar17) * 4);
    iVar8 = *(int *)(iVar7 + (uVar15 - 1 & uVar17) * 4);
    iVar7 = *(int *)(iVar7 + (uVar15 - 0x20 & uVar17) * 4);
    iVar16 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar14 = piVar6[5];
    iVar10 = piVar6[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar9 + iVar14 * 8) = piVar6[0xd];
      iVar16 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar14 * 8) = iVar10;
      iVar14 = iVar14 + 1;
      if (iVar16 <= iVar14) {
        iVar14 = 0;
      }
      piVar6[5] = iVar14;
      iVar16 = 0;
    }
    piVar6[6] = iVar16;
    local_20 = (short)(int)ROUND((float)(iVar13 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar13 - iVar8) * fVar1);
    piVar6 = *(int **)(param_1[4] + 0x48);
    iVar13 = piVar6[2];
    uVar17 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar13 * 4) = (int)sVar12 + *(int *)(iVar7 + (iVar13 - 1U & uVar17) * 4);
    uVar15 = iVar13 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar13 + 1U & uVar17;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar13 = *(int *)(iVar7 + (uVar15 & uVar17) * 4);
    iVar8 = *(int *)(iVar7 + (uVar15 - 1 & uVar17) * 4);
    iVar7 = *(int *)(iVar7 + (uVar15 - 0x20 & uVar17) * 4);
    iVar16 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar14 = piVar6[5];
    iVar10 = piVar6[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar9 + iVar14 * 8) = piVar6[0xd];
      iVar16 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar14 * 8) = iVar10;
      iVar14 = iVar14 + 1;
      if (iVar16 <= iVar14) {
        iVar14 = 0;
      }
      piVar6[5] = iVar14;
      iVar16 = 0;
    }
    piVar6[6] = iVar16;
    local_24 = (short)(int)ROUND((float)(iVar13 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar13 - iVar8) * fVar1);
    *piVar11 = *piVar11 + (int)local_20;
    uVar15 = *param_6;
    piVar11[1] = piVar11[1] + (int)local_24;
    param_2 = param_2 + (int)pbVar5 + -uVar15;
    if (param_3 <= uVar15) {
      *param_6 = uVar15 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar11 = piVar11 + 2;
  }
  *param_4 = piVar11;
  return (int)param_2 < 1;
}


