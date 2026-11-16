
/* ==== FUN_20024ccd @ 20024ccd ==== 
 * signature: int __fastcall FUN_20024ccd(uint * param_1, ushort * param_2, int param_3, int param_4, int * param_5, int * param_6)
 * body: 20024ccd-20024ccf
 */

int __fastcall
FUN_20024ccd(uint *param_1,ushort *param_2,int param_3,int param_4,int *param_5,int *param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  uint uVar10;
  uint *puStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  uint uStack_c;
  uint uStack_4;
  
  iStack_14 = *param_5;
  iStack_1c = (int)(short)*param_2;
  *param_1 = (uint)*param_2 | iStack_14 << 0x10;
  if (1 < param_4) {
    iStack_18 = (int)(short)param_2[1];
    iStack_10 = *param_6;
    param_1[1] = (uint)param_2[1] | iStack_10 << 0x10;
  }
  puVar9 = param_2 + param_4;
  uVar2 = param_3 / (param_4 * 2) + 6;
  uVar3 = uVar2 & 0xfffffff8;
  puStack_20 = param_1 + param_4;
  if (0 < (int)uVar3) {
    uStack_4 = uVar3 + 7 >> 3;
    do {
      iVar5 = 0;
      uStack_c = 0;
      do {
        iVar7 = (int)(short)*puVar9;
        puVar9 = puVar9 + param_4;
        iVar6 = (int)*(short *)(&DAT_20030ef0 + iStack_14 * 2);
        iStack_1c = iVar7 - iStack_1c;
        uVar10 = 0;
        if (iStack_1c < 0) {
          iStack_1c = -iStack_1c;
          uVar10 = 8;
        }
        if (iVar6 <= iStack_1c) {
          uVar10 = uVar10 | 4;
          iStack_1c = iStack_1c - iVar6;
        }
        if (iVar6 >> 1 <= iStack_1c) {
          uVar10 = uVar10 | 2;
          iStack_1c = iStack_1c - (iVar6 >> 1);
        }
        if (iVar6 >> 2 <= iStack_1c) {
          uVar10 = uVar10 | 1;
          iStack_1c = iStack_1c - (iVar6 >> 2);
        }
        if ((uVar10 & 8) == 0) {
          iStack_1c = ((iVar6 >> 3) - iStack_1c) + iVar7;
        }
        else {
          iStack_1c = (iVar7 - (iVar6 >> 3)) + iStack_1c;
        }
        iVar6 = 0x7fff;
        if ((0x7fff < iStack_1c) || (iVar6 = -0x8000, iStack_1c < -0x8000)) {
          iStack_1c = iVar6;
        }
        iStack_14 = iStack_14 + *(short *)(&UNK_20030ed0 + uVar10 * 2);
        if (iStack_14 < 0) {
          iStack_14 = 0;
        }
        else if (0x58 < iStack_14) {
          iStack_14 = 0x58;
        }
        bVar4 = (byte)iVar5;
        iVar5 = iVar5 + 4;
        uStack_c = uStack_c | uVar10 << (bVar4 & 0x1f);
      } while (iVar5 < 0x20);
      *puStack_20 = uStack_c;
      puVar1 = puStack_20 + 1;
      if (1 < param_4) {
        puVar9 = puVar9 + -0xf;
        iVar5 = 0;
        uStack_c = 0;
        do {
          iVar7 = (int)(short)*puVar9;
          puVar9 = puVar9 + param_4;
          iVar6 = (int)*(short *)(&DAT_20030ef0 + iStack_10 * 2);
          iVar8 = iVar7 - iStack_18;
          uVar10 = 0;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
            uVar10 = 8;
          }
          if (iVar6 <= iVar8) {
            uVar10 = uVar10 | 4;
            iVar8 = iVar8 - iVar6;
          }
          if (iVar6 >> 1 <= iVar8) {
            uVar10 = uVar10 | 2;
            iVar8 = iVar8 - (iVar6 >> 1);
          }
          if (iVar6 >> 2 <= iVar8) {
            uVar10 = uVar10 | 1;
            iVar8 = iVar8 - (iVar6 >> 2);
          }
          if ((uVar10 & 8) == 0) {
            iStack_18 = ((iVar6 >> 3) - iVar8) + iVar7;
          }
          else {
            iStack_18 = (iVar7 - (iVar6 >> 3)) + iVar8;
          }
          iVar6 = 0x7fff;
          if ((0x7fff < iStack_18) || (iVar6 = -0x8000, iStack_18 < -0x8000)) {
            iStack_18 = iVar6;
          }
          iStack_10 = iStack_10 + *(short *)(&UNK_20030ed0 + uVar10 * 2);
          if (iStack_10 < 0) {
            iStack_10 = 0;
          }
          else if (0x58 < iStack_10) {
            iStack_10 = 0x58;
          }
          bVar4 = (byte)iVar5;
          iVar5 = iVar5 + 4;
          uStack_c = uStack_c | uVar10 << (bVar4 & 0x1f);
        } while (iVar5 < 0x20);
        puVar9 = puVar9 + -1;
        puStack_20[1] = uStack_c;
        puVar1 = puStack_20 + 2;
      }
      puStack_20 = puVar1;
      uStack_4 = uStack_4 - 1;
    } while (uStack_4 != 0);
  }
  *param_5 = iStack_14;
  if (1 < param_4) {
    *param_6 = iStack_10;
  }
  return (((int)(uVar3 - ((int)uVar2 >> 0x1f)) >> 1) + 4) * param_4;
}


