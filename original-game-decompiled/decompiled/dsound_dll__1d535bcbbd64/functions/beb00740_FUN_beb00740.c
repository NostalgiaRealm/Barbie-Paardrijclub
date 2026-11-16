
/* ==== FUN_beb00740 @ beb00740 ==== 
 * signature: bool __cdecl FUN_beb00740(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beb00740-beb009de
 */

bool __cdecl
FUN_beb00740(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short *psVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  short local_24;
  short local_20;
  uint local_1c;
  
  local_1c = 0x80000000;
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < param_2))) {
    psVar4 = (short *)*param_6;
    sVar11 = *psVar4;
    sVar3 = psVar4[1];
    local_1c = local_1c + param_1[0x17];
    if (local_1c < (uint)param_1[0x17]) {
      iVar12 = param_1[0x19];
    }
    else {
      iVar12 = param_1[0x18];
    }
    *param_6 = iVar12 + (int)psVar4;
    sVar11 = (short)((param_1[0xe] * (int)sVar11 >> 0x10) + (param_1[0xf] * (int)sVar3 >> 0x10) >> 1
                    );
    piVar5 = *(int **)(param_1[4] + 0x44);
    iVar12 = piVar5[2];
    uVar16 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar12 * 4) = (int)sVar11 + *(int *)(iVar6 + (iVar12 - 1U & uVar16) * 4);
    uVar14 = iVar12 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar12 + 1U & uVar16;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar12 = *(int *)(iVar6 + (uVar14 & uVar16) * 4);
    iVar7 = *(int *)(iVar6 + (uVar14 - 1 & uVar16) * 4);
    iVar6 = *(int *)(iVar6 + (uVar14 - 0x20 & uVar16) * 4);
    iVar15 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar13 = piVar5[5];
    iVar9 = piVar5[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar8 + iVar13 * 8) = piVar5[0xd];
      iVar15 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar13 * 8) = iVar9;
      iVar13 = iVar13 + 1;
      if (iVar15 <= iVar13) {
        iVar13 = 0;
      }
      piVar5[5] = iVar13;
      iVar15 = 0;
    }
    piVar5[6] = iVar15;
    local_20 = (short)(int)ROUND((float)(iVar12 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar12 - iVar7) * fVar1);
    piVar5 = *(int **)(param_1[4] + 0x48);
    iVar12 = piVar5[2];
    uVar16 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar12 * 4) = (int)sVar11 + *(int *)(iVar6 + (iVar12 - 1U & uVar16) * 4);
    uVar14 = iVar12 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar12 + 1U & uVar16;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar12 = *(int *)(iVar6 + (uVar14 & uVar16) * 4);
    iVar7 = *(int *)(iVar6 + (uVar14 - 1 & uVar16) * 4);
    iVar6 = *(int *)(iVar6 + (uVar14 - 0x20 & uVar16) * 4);
    iVar15 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar13 = piVar5[5];
    iVar9 = piVar5[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar8 + iVar13 * 8) = piVar5[0xd];
      iVar15 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar13 * 8) = iVar9;
      iVar13 = iVar13 + 1;
      if (iVar15 <= iVar13) {
        iVar13 = 0;
      }
      piVar5[5] = iVar13;
      iVar15 = 0;
    }
    piVar5[6] = iVar15;
    local_24 = (short)(int)ROUND((float)(iVar12 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar12 - iVar7) * fVar1);
    *piVar10 = *piVar10 + (int)local_20;
    uVar14 = *param_6;
    piVar10[1] = piVar10[1] + (int)local_24;
    param_2 = (int)psVar4 + (param_2 - uVar14);
    if (param_3 <= uVar14) {
      *param_6 = uVar14 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return param_2 < 1;
}


