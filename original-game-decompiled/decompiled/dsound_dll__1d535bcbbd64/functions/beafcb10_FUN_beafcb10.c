
/* ==== FUN_beafcb10 @ beafcb10 ==== 
 * signature: bool __cdecl FUN_beafcb10(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafcb10-beafcd9d
 */

bool __cdecl
FUN_beafcb10(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  float fVar1;
  float fVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  short local_24;
  short local_20;
  
  piVar9 = (int *)*param_4;
  while ((piVar9 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    pbVar16 = pbVar3 + 2;
    *param_6 = (int)pbVar16;
    sVar10 = (short)((int)((*pbVar3 - 0x80) * 0x100 + (pbVar3[1] - 0x80) * 0x100) >> 1);
    iVar4 = param_1[4];
    piVar5 = *(int **)(iVar4 + 0x44);
    iVar6 = piVar5[2];
    uVar17 = piVar5[1] - 1;
    iVar7 = *piVar5;
    iVar8 = piVar5[0x16];
    *(int *)(iVar7 + iVar6 * 4) = (int)sVar10 + *(int *)(iVar7 + (iVar6 - 1U & uVar17) * 4);
    uVar13 = iVar6 - iVar8;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar6 + 1U & uVar17;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar6 = *(int *)(iVar7 + (uVar13 & uVar17) * 4);
    iVar8 = *(int *)(iVar7 + (uVar13 - 1 & uVar17) * 4);
    iVar7 = *(int *)(iVar7 + (uVar13 - 0x20 & uVar17) * 4);
    iVar14 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar12 = piVar5[3];
    iVar11 = piVar5[5];
    iVar15 = piVar5[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar12 + iVar11 * 8) = piVar5[0xd];
      iVar14 = piVar5[4];
      *(int *)(iVar12 + 4 + iVar11 * 8) = iVar15;
      iVar11 = iVar11 + 1;
      if (iVar14 <= iVar11) {
        iVar11 = 0;
      }
      piVar5[5] = iVar11;
      iVar14 = 0;
    }
    piVar5[6] = iVar14;
    local_20 = (short)(int)ROUND((float)(iVar6 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar6 - iVar8) * fVar1);
    piVar5 = *(int **)(iVar4 + 0x48);
    iVar4 = piVar5[2];
    uVar17 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar4 * 4) = (int)sVar10 + *(int *)(iVar6 + (iVar4 - 1U & uVar17) * 4);
    uVar13 = iVar4 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar4 + 1U & uVar17;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar4 = *(int *)(iVar6 + (uVar13 & uVar17) * 4);
    iVar7 = *(int *)(iVar6 + (uVar13 - 1 & uVar17) * 4);
    iVar6 = *(int *)(iVar6 + (uVar13 - 0x20 & uVar17) * 4);
    iVar15 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar12 = piVar5[5];
    iVar11 = piVar5[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar8 + iVar12 * 8) = piVar5[0xd];
      iVar15 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar12 * 8) = iVar11;
      iVar12 = iVar12 + 1;
      if (iVar15 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar15 = 0;
    }
    piVar5[6] = iVar15;
    param_2 = param_2 + (int)pbVar3 + -(int)pbVar16;
    *piVar9 = *piVar9 + (int)local_20;
    local_24 = (short)(int)ROUND((float)(iVar4 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar4 - iVar7) * fVar1);
    piVar9[1] = piVar9[1] + (int)local_24;
    if (param_3 <= pbVar16) {
      *param_6 = (int)pbVar16 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar9 = piVar9 + 2;
  }
  *param_4 = piVar9;
  return (int)param_2 < 1;
}


