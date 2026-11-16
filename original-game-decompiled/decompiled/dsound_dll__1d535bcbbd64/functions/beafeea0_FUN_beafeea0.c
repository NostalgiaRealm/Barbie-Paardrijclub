
/* ==== FUN_beafeea0 @ beafeea0 ==== 
 * signature: bool __cdecl FUN_beafeea0(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafeea0-beaff13e
 */

bool __cdecl
FUN_beafeea0(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  short local_24;
  short local_20;
  
  piVar11 = (int *)*param_4;
  while ((piVar11 < param_5 && (0 < (int)param_2))) {
    pbVar5 = (byte *)*param_6;
    iVar6 = param_1[0xe];
    bVar3 = *pbVar5;
    pbVar18 = pbVar5 + 2;
    bVar4 = pbVar5[1];
    *param_6 = (int)pbVar18;
    iVar7 = param_1[4];
    sVar12 = (short)(((int)(param_1[0xf] * (bVar4 - 0x80) * 0x100) >> 0x10) +
                     ((int)(iVar6 * (bVar3 - 0x80) * 0x100) >> 0x10) >> 1);
    piVar8 = *(int **)(iVar7 + 0x44);
    iVar6 = piVar8[2];
    uVar19 = piVar8[1] - 1;
    iVar9 = *piVar8;
    iVar10 = piVar8[0x16];
    *(int *)(iVar9 + iVar6 * 4) = (int)sVar12 + *(int *)(iVar9 + (iVar6 - 1U & uVar19) * 4);
    uVar15 = iVar6 - iVar10;
    piVar8[0xd] = (int)((float)piVar8[0xd] * (float)piVar8[0x12]);
    piVar8[2] = iVar6 + 1U & uVar19;
    piVar8[0xf] = (int)((float)piVar8[0xf] * (float)piVar8[0x13]);
    iVar6 = *(int *)(iVar9 + (uVar15 & uVar19) * 4);
    iVar10 = *(int *)(iVar9 + (uVar15 - 1 & uVar19) * 4);
    iVar9 = *(int *)(iVar9 + (uVar15 - 0x20 & uVar19) * 4);
    iVar16 = piVar8[6] + 1;
    fVar1 = (float)piVar8[0xd];
    fVar2 = (float)piVar8[0xf];
    iVar14 = piVar8[3];
    iVar13 = piVar8[5];
    iVar17 = piVar8[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar14 + iVar13 * 8) = piVar8[0xd];
      iVar16 = piVar8[4];
      *(int *)(iVar14 + 4 + iVar13 * 8) = iVar17;
      iVar13 = iVar13 + 1;
      if (iVar16 <= iVar13) {
        iVar13 = 0;
      }
      piVar8[5] = iVar13;
      iVar16 = 0;
    }
    piVar8[6] = iVar16;
    local_20 = (short)(int)ROUND((float)(iVar6 - iVar9 >> 5) * fVar2 +
                                 (float)(iVar6 - iVar10) * fVar1);
    piVar8 = *(int **)(iVar7 + 0x48);
    iVar6 = piVar8[2];
    uVar19 = piVar8[1] - 1;
    iVar7 = *piVar8;
    iVar9 = piVar8[0x16];
    *(int *)(iVar7 + iVar6 * 4) = (int)sVar12 + *(int *)(iVar7 + (iVar6 - 1U & uVar19) * 4);
    uVar15 = iVar6 - iVar9;
    piVar8[0xd] = (int)((float)piVar8[0xd] * (float)piVar8[0x12]);
    piVar8[2] = iVar6 + 1U & uVar19;
    piVar8[0xf] = (int)((float)piVar8[0xf] * (float)piVar8[0x13]);
    iVar6 = *(int *)(iVar7 + (uVar15 & uVar19) * 4);
    iVar9 = *(int *)(iVar7 + (uVar15 - 1 & uVar19) * 4);
    iVar7 = *(int *)(iVar7 + (uVar15 - 0x20 & uVar19) * 4);
    iVar17 = piVar8[6] + 1;
    fVar1 = (float)piVar8[0xd];
    fVar2 = (float)piVar8[0xf];
    iVar10 = piVar8[3];
    iVar14 = piVar8[5];
    iVar13 = piVar8[0xf];
    if (0x7f < iVar17) {
      *(int *)(iVar10 + iVar14 * 8) = piVar8[0xd];
      iVar17 = piVar8[4];
      *(int *)(iVar10 + 4 + iVar14 * 8) = iVar13;
      iVar14 = iVar14 + 1;
      if (iVar17 <= iVar14) {
        iVar14 = 0;
      }
      piVar8[5] = iVar14;
      iVar17 = 0;
    }
    piVar8[6] = iVar17;
    param_2 = param_2 + (int)pbVar5 + -(int)pbVar18;
    *piVar11 = *piVar11 + (int)local_20;
    local_24 = (short)(int)ROUND((float)(iVar6 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar6 - iVar9) * fVar1);
    piVar11[1] = piVar11[1] + (int)local_24;
    if (param_3 <= pbVar18) {
      *param_6 = (int)pbVar18 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar11 = piVar11 + 2;
  }
  *param_4 = piVar11;
  return (int)param_2 < 1;
}


