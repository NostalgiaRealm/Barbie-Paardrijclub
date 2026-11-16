
/* ==== FUN_544470f0 @ 544470f0 ==== 
 * signature: undefined __cdecl FUN_544470f0(int param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, int param_7, int param_8, int param_9, int param_10)
 * body: 544470f0-544476d8
 */

void __cdecl
FUN_544470f0(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  short *psVar20;
  short *psVar21;
  longlong lVar22;
  int local_4c;
  int local_48;
  int local_44;
  byte local_10;
  byte local_c;
  int local_8;
  
  iVar5 = *(int *)(param_1 + 200);
  iVar10 = param_7 - param_5;
  local_44 = param_8 - param_6;
  iVar6 = *(int *)**(undefined4 **)(param_2 + 0x48);
  if ((0 < iVar10) && (0 < local_44)) {
    iVar1 = param_1 + 0x458;
    iVar2 = param_1 + 0xc98;
    iVar18 = param_1 + 0x878;
    iVar11 = RLDDIPixmapLock(iVar5);
    if (iVar11 == 0) {
      iVar11 = RLDDIPixmapLock(iVar6);
      if (iVar11 != 0) {
        RLDDIPixmapUnlock(iVar5);
        return;
      }
      iVar11 = *(int *)(iVar6 + 0x14);
      if (iVar11 == 0) {
        if (*(int *)(iVar6 + 0x1c) == 0xf800) {
          local_c = 8;
          local_10 = 3;
        }
        else {
          local_c = 7;
          local_10 = 2;
        }
      }
      iVar7 = *(int *)(iVar6 + 0x2c);
      iVar13 = *(int *)(iVar6 + 0xc);
      iVar8 = *(int *)(iVar6 + 8);
      iVar12 = (int)(iVar8 + (iVar8 >> 0x1f & 7U)) >> 3;
      iVar15 = *(int *)(iVar5 + 0xc) + iVar10 * -2;
      psVar21 = (short *)(*(int *)(iVar5 + 0xc) * param_10 + *(int *)(iVar5 + 0x2c) + param_9 * 2);
      local_4c = iVar10;
      if ((param_3 == 0x3f800000) && (param_4 == 0x3f800000)) {
        uVar16 = param_5 & 1;
        puVar19 = (uint *)(iVar7 + iVar13 * param_6 + param_5 * iVar12);
        iVar13 = iVar13 - iVar12 * iVar10;
        switch(iVar8) {
        case 4:
          do {
            do {
              if (uVar16 == 0) {
                bVar9 = (byte)*puVar19 & 0xf;
              }
              else {
                bVar9 = (byte)*puVar19 >> 4;
              }
              psVar20 = psVar21 + 1;
              puVar19 = (uint *)((int)puVar19 + 1);
              uVar16 = uVar16 ^ 1;
              pbVar3 = (byte *)(iVar11 + (uint)bVar9 * 4);
              *psVar21 = (short)*(undefined4 *)(iVar18 + (uint)pbVar3[2] * 4) +
                         *(short *)(iVar2 + (uint)pbVar3[1] * 4) +
                         *(short *)(iVar1 + (uint)*pbVar3 * 4);
              local_4c = local_4c + -1;
              psVar21 = psVar20;
            } while (local_4c != 0);
            puVar19 = (uint *)((int)puVar19 + iVar13);
            psVar21 = (short *)((int)psVar20 + iVar15);
            local_44 = local_44 + -1;
            local_4c = iVar10;
          } while (local_44 != 0);
          break;
        case 8:
          do {
            do {
              uVar16 = *puVar19;
              puVar19 = (uint *)((int)puVar19 + 1);
              psVar20 = psVar21 + 1;
              pbVar3 = (byte *)(iVar11 + (uint)(byte)uVar16 * 4);
              *psVar21 = (short)*(undefined4 *)(iVar18 + (uint)pbVar3[2] * 4) +
                         *(short *)(iVar2 + (uint)pbVar3[1] * 4) +
                         *(short *)(iVar1 + (uint)*pbVar3 * 4);
              local_4c = local_4c + -1;
              psVar21 = psVar20;
            } while (local_4c != 0);
            puVar19 = (uint *)((int)puVar19 + iVar13);
            psVar21 = (short *)((int)psVar20 + iVar15);
            local_44 = local_44 + -1;
            local_4c = iVar10;
          } while (local_44 != 0);
          break;
        case 0x10:
          do {
            iVar11 = iVar10;
            do {
              uVar4 = (ushort)*puVar19;
              puVar19 = (uint *)((int)puVar19 + 2);
              psVar20 = psVar21 + 1;
              iVar11 = iVar11 + -1;
              *psVar21 = (short)*(undefined4 *)(iVar2 + (uVar4 >> (local_10 & 0x1f) & 0xf8) * 4) +
                         *(short *)(iVar1 + (uVar4 >> (local_c & 0x1f) & 0xf8) * 4) +
                         *(short *)((uVar4 & 0x1f) * 0x20 + iVar18);
              psVar21 = psVar20;
            } while (iVar11 != 0);
            puVar19 = (uint *)((int)puVar19 + iVar13);
            psVar21 = (short *)((int)psVar20 + iVar15);
            local_44 = local_44 + -1;
          } while (local_44 != 0);
          break;
        case 0x20:
          do {
            iVar11 = iVar10;
            do {
              uVar16 = *puVar19;
              puVar19 = puVar19 + 1;
              psVar20 = psVar21 + 1;
              iVar11 = iVar11 + -1;
              *psVar21 = (short)*(undefined4 *)(iVar1 + ((uVar16 & 0xffffff) >> 0x10) * 4) +
                         *(short *)(((uVar16 & 0xff00) >> 6) + iVar2) +
                         *(short *)(iVar18 + (uVar16 & 0xff) * 4);
              psVar21 = psVar20;
            } while (iVar11 != 0);
            puVar19 = (uint *)((int)puVar19 + iVar13);
            psVar21 = (short *)((int)psVar20 + iVar15);
            local_44 = local_44 + -1;
          } while (local_44 != 0);
        }
      }
      else {
        if (DAT_544727ac != 0) {
          __adj_fdivr_m32(0x3f800000);
        }
        lVar22 = __ftol();
        iVar12 = (int)lVar22;
        if (DAT_544727ac != 0) {
          iVar12 = __adj_fdivr_m32(0x3f800000);
        }
        lVar22 = __ftol();
        iVar17 = param_5 * iVar12;
        local_8 = param_6 * (int)lVar22;
        do {
          iVar14 = (local_8 >> 0x10) * iVar13 + iVar7;
          psVar20 = psVar21;
          local_4c = iVar10;
          local_48 = iVar17;
          switch(iVar8) {
          case 4:
            do {
              bVar9 = *(byte *)(((uint)(local_48 >> 0x10) >> 1) + iVar14);
              if ((local_48 >> 0x10 & 1U) == 0) {
                bVar9 = bVar9 & 0xf;
              }
              else {
                bVar9 = bVar9 >> 4;
              }
              psVar21 = psVar20 + 1;
              pbVar3 = (byte *)(iVar11 + (uint)bVar9 * 4);
              *psVar20 = (short)*(undefined4 *)(iVar18 + (uint)pbVar3[2] * 4) +
                         *(short *)(iVar2 + (uint)pbVar3[1] * 4) +
                         *(short *)(iVar1 + (uint)*pbVar3 * 4);
              local_48 = local_48 + iVar12;
              local_4c = local_4c + -1;
              psVar20 = psVar21;
            } while (local_4c != 0);
            break;
          case 8:
            do {
              psVar21 = psVar20 + 1;
              pbVar3 = (byte *)(iVar11 + (uint)*(byte *)((local_48 >> 0x10) + iVar14) * 4);
              *psVar20 = (short)*(undefined4 *)(iVar18 + (uint)pbVar3[2] * 4) +
                         *(short *)(iVar2 + (uint)pbVar3[1] * 4) +
                         *(short *)(iVar1 + (uint)*pbVar3 * 4);
              local_48 = local_48 + iVar12;
              local_4c = local_4c + -1;
              psVar20 = psVar21;
            } while (local_4c != 0);
            break;
          case 0x10:
            do {
              uVar4 = *(ushort *)(iVar14 + (local_48 >> 0x10) * 2);
              psVar21 = psVar20 + 1;
              *psVar20 = (short)*(undefined4 *)(iVar2 + (uVar4 >> (local_10 & 0x1f) & 0xf8) * 4) +
                         *(short *)(iVar1 + (uVar4 >> (local_c & 0x1f) & 0xf8) * 4) +
                         *(short *)((uVar4 & 0x1f) * 0x20 + iVar18);
              local_48 = local_48 + iVar12;
              local_4c = local_4c + -1;
              psVar20 = psVar21;
            } while (local_4c != 0);
            break;
          case 0x20:
            do {
              psVar21 = psVar20 + 1;
              uVar16 = *(uint *)(iVar14 + (local_48 >> 0x10) * 4);
              *psVar20 = (short)*(undefined4 *)(iVar1 + ((uVar16 & 0xffffff) >> 0x10) * 4) +
                         *(short *)(iVar18 + (uVar16 & 0xff) * 4) +
                         *(short *)(((uVar16 & 0xff00) >> 6) + iVar2);
              local_48 = local_48 + iVar12;
              local_4c = local_4c + -1;
              psVar20 = psVar21;
            } while (local_4c != 0);
          }
          local_8 = local_8 + (int)lVar22;
          psVar21 = (short *)((int)psVar21 + iVar15);
          local_44 = local_44 + -1;
        } while (local_44 != 0);
      }
      RLDDIPixmapUnlock(iVar6);
      RLDDIPixmapUnlock(iVar5);
    }
  }
  return;
}


