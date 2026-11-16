
/* ==== FUN_00405c70 @ 00405c70 ==== 
 * signature: undefined __cdecl FUN_00405c70(int * param_1)
 * body: 00405c70-00405e1b
 */

void __cdecl FUN_00405c70(int *param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  sVar8 = 0;
  sVar1 = *(short *)((int)param_1 + 0x12);
  iVar6 = param_1[3];
  sVar2 = (short)param_1[4];
  uVar15 = (uint)sVar2;
  iVar5 = param_1[2];
  iVar7 = param_1[1];
  iVar3 = *param_1;
  *DAT_0040f5a0 = 0;
  DAT_0040f5a0[1] = 0;
  DAT_0040f5a0[2] = 0;
  DAT_0040f5a0[3] = 0;
  DAT_0040f5a0[4] = 0;
  DAT_0040f5a0[5] = 0;
  DAT_0040f5a0[6] = 0;
  DAT_0040f5a0[7] = 0;
  DAT_0040f5a0[8] = 0;
  DAT_0040f5a0[9] = 0;
  DAT_0040f5a0[10] = 0;
  DAT_0040f5a0[0xb] = 0;
  DAT_0040f5a0[0xc] = 0;
  DAT_0040f5a0[0xd] = 0;
  DAT_0040f5a0[0xe] = 0;
  DAT_0040f5a0[0xf] = 0;
  *(undefined2 *)(iVar3 + 2 + *(short *)(DAT_0040f588 + DAT_0040f4dc * 2) * 4) = 0;
  sVar9 = (short)DAT_0040f4dc;
  while (sVar9 = sVar9 + 1, sVar9 < 0x23d) {
    iVar4 = (int)*(short *)(DAT_0040f588 + sVar9 * 2);
    sVar11 = *(short *)(iVar3 + 2 + (uint)*(ushort *)(iVar3 + 2 + iVar4 * 4) * 4) + 1;
    if ((int)uVar15 < (int)sVar11) {
      sVar8 = sVar8 + 1;
      sVar11 = sVar2;
    }
    *(short *)(iVar3 + 2 + iVar4 * 4) = sVar11;
    if (iVar4 <= sVar1) {
      iVar12 = (int)sVar11;
      DAT_0040f5a0[iVar12] = DAT_0040f5a0[iVar12] + 1;
      if (iVar4 < (short)iVar6) {
        sVar11 = 0;
      }
      else {
        sVar11 = *(short *)(iVar5 + (short)iVar6 * -2 + iVar4 * 2);
      }
      uVar13 = (uint)*(ushort *)(iVar3 + iVar4 * 4);
      DAT_0040f534 = (iVar12 + sVar11) * uVar13 + DAT_0040f534;
      if (iVar7 != 0) {
        DAT_0040f538 = DAT_0040f538 + uVar13 * *(ushort *)(iVar7 + 2 + iVar4 * 4) + (int)sVar11;
      }
    }
  }
  if (sVar8 != 0) {
    do {
      iVar5 = (int)(short)(sVar2 + -1);
      sVar11 = DAT_0040f5a0[iVar5];
      sVar10 = sVar2 + -1;
      while (sVar11 == 0) {
        sVar10 = sVar10 + -1;
        iVar5 = (int)sVar10;
        sVar11 = DAT_0040f5a0[iVar5];
      }
      DAT_0040f5a0[iVar5] = sVar11 + -1;
      sVar8 = sVar8 + -2;
      DAT_0040f5a0[iVar5 + 1] = DAT_0040f5a0[iVar5 + 1] + 2;
      DAT_0040f5a0[uVar15] = DAT_0040f5a0[uVar15] + -1;
      uVar13 = uVar15;
    } while (0 < sVar8);
    while (uVar13 != 0) {
      iVar5 = (int)(short)DAT_0040f5a0[uVar13];
      iVar7 = iVar5;
      while (iVar7 != 0) {
        sVar9 = sVar9 + -1;
        iVar6 = (int)*(short *)(DAT_0040f588 + sVar9 * 2);
        if (iVar6 <= sVar1) {
          uVar14 = (uint)*(ushort *)(iVar3 + 2 + iVar6 * 4);
          if (uVar14 != uVar13) {
            DAT_0040f534 = DAT_0040f534 + (uVar13 - uVar14 * *(ushort *)(iVar3 + iVar6 * 4));
            *(short *)(iVar3 + 2 + iVar6 * 4) = (short)uVar15;
          }
          iVar5 = iVar5 + -1;
          iVar7 = (int)(short)iVar5;
        }
      }
      uVar15 = uVar15 - 1;
      uVar13 = (int)(short)uVar15;
    }
  }
  return;
}


