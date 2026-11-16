
/* ==== FUN_54447080 @ 54447080 ==== 
 * signature: undefined __cdecl FUN_54447080(int param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, int param_7, int param_8, int param_9, int param_10)
 * body: 54447080-544478a0
 */

void __cdecl
FUN_54447080(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  byte *pbVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  char *pcVar20;
  char *pcVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  longlong lVar25;
  uint *local_54;
  int local_44;
  int local_40;
  int local_34;
  byte local_10;
  byte local_c;
  int local_8;
  
  iVar7 = *(int *)(param_1 + 200);
  iVar11 = param_7 - param_5;
  local_40 = param_8 - param_6;
  iVar8 = *(int *)**(undefined4 **)(param_2 + 0x48);
  if ((0 < iVar11) && (0 < local_40)) {
    iVar1 = param_1 + 0x458;
    iVar2 = param_1 + 0xc98;
    iVar16 = param_1 + 0x878;
    iVar12 = RLDDIPixmapLock(iVar7);
    if (iVar12 == 0) {
      iVar12 = RLDDIPixmapLock(iVar8);
      if (iVar12 != 0) {
        RLDDIPixmapUnlock(iVar7);
        return;
      }
      iVar12 = *(int *)(iVar8 + 0x14);
      if (iVar12 == 0) {
        if (*(int *)(iVar8 + 0x1c) == 0xf800) {
          local_c = 8;
          local_10 = 3;
        }
        else {
          local_c = 7;
          local_10 = 2;
        }
      }
      iVar23 = *(int *)(iVar8 + 0x2c);
      iVar14 = *(int *)(iVar8 + 0xc);
      iVar9 = *(int *)(iVar8 + 8);
      iVar13 = (int)(iVar9 + (iVar9 >> 0x1f & 7U)) >> 3;
      pcVar20 = (char *)(*(int *)(iVar7 + 0xc) * param_10 + *(int *)(iVar7 + 0x2c) + param_9 * 3);
      iVar17 = *(int *)(iVar7 + 0xc) + iVar11 * -3;
      if ((param_3 == 0x3f800000) && (param_4 == 0x3f800000)) {
        uVar22 = param_5 & 1;
        local_54 = (uint *)(iVar23 + iVar14 * param_6 + param_5 * iVar13);
        iVar14 = iVar14 - iVar13 * iVar11;
        switch(iVar9) {
        case 4:
          iVar23 = iVar11;
          do {
            do {
              if (uVar22 == 0) {
                bVar10 = (byte)*local_54 & 0xf;
              }
              else {
                bVar10 = (byte)*local_54 >> 4;
              }
              uVar22 = uVar22 ^ 1;
              local_54 = (uint *)((int)local_54 + 1);
              pcVar21 = pcVar20 + 3;
              pbVar5 = (byte *)(iVar12 + (uint)bVar10 * 4);
              *pcVar20 = (char)*(undefined4 *)(iVar16 + (uint)pbVar5[2] * 4) +
                         *(char *)(iVar2 + (uint)*(byte *)(iVar12 + 1 + (uint)bVar10 * 4) * 4) +
                         *(char *)(iVar1 + (uint)*pbVar5 * 4);
              pcVar20[1] = (char)((uint)(*(int *)(iVar16 + (uint)pbVar5[2] * 4) +
                                         *(int *)(iVar2 + (uint)pbVar5[1] * 4) +
                                        *(int *)(iVar1 + (uint)*pbVar5 * 4)) >> 8);
              iVar23 = iVar23 + -1;
              pcVar20[2] = (char)((uint)(*(int *)(iVar16 + (uint)pbVar5[2] * 4) +
                                         *(int *)(iVar2 + (uint)pbVar5[1] * 4) +
                                        *(int *)(iVar1 + (uint)*pbVar5 * 4)) >> 0x10);
              pcVar20 = pcVar21;
            } while (iVar23 != 0);
            local_54 = (uint *)((int)local_54 + iVar14);
            pcVar20 = pcVar21 + iVar17;
            local_40 = local_40 + -1;
            iVar23 = iVar11;
          } while (local_40 != 0);
          break;
        case 8:
          iVar23 = iVar11;
          do {
            do {
              pcVar21 = pcVar20 + 3;
              puVar15 = (uint *)((int)local_54 + 1);
              pbVar5 = (byte *)(iVar12 + (uint)(byte)*local_54 * 4);
              *pcVar20 = (char)*(undefined4 *)(iVar16 + (uint)pbVar5[2] * 4) +
                         *(char *)(iVar2 + (uint)*(byte *)(iVar12 + 1 + (uint)(byte)*local_54 * 4) *
                                           4) + *(char *)(iVar1 + (uint)*pbVar5 * 4);
              pcVar20[1] = (char)((uint)(*(int *)(iVar16 + (uint)pbVar5[2] * 4) +
                                         *(int *)(iVar2 + (uint)pbVar5[1] * 4) +
                                        *(int *)(iVar1 + (uint)*pbVar5 * 4)) >> 8);
              iVar23 = iVar23 + -1;
              pcVar20[2] = (char)((uint)(*(int *)(iVar16 + (uint)pbVar5[2] * 4) +
                                         *(int *)(iVar2 + (uint)pbVar5[1] * 4) +
                                        *(int *)(iVar1 + (uint)*pbVar5 * 4)) >> 0x10);
              pcVar20 = pcVar21;
              local_54 = puVar15;
            } while (iVar23 != 0);
            local_54 = (uint *)((int)puVar15 + iVar14);
            pcVar20 = pcVar21 + iVar17;
            local_40 = local_40 + -1;
            iVar23 = iVar11;
          } while (local_40 != 0);
          break;
        case 0x10:
          do {
            iVar12 = iVar11;
            do {
              pcVar21 = pcVar20 + 3;
              uVar6 = (ushort)*local_54;
              local_54 = (uint *)((int)local_54 + 2);
              piVar3 = (int *)(iVar2 + (uVar6 >> (local_10 & 0x1f) & 0xf8) * 4);
              piVar24 = (int *)((uVar6 & 0x1f) * 0x20 + iVar16);
              piVar4 = (int *)(iVar1 + (uVar6 >> (local_c & 0x1f) & 0xf8) * 4);
              *pcVar20 = (char)*piVar3 + (char)*piVar4 + (char)*piVar24;
              pcVar20[1] = (char)((uint)(*piVar3 + *piVar4 + *piVar24) >> 8);
              iVar12 = iVar12 + -1;
              pcVar20[2] = (char)((uint)(*piVar3 + *piVar4 + *piVar24) >> 0x10);
              pcVar20 = pcVar21;
            } while (iVar12 != 0);
            local_54 = (uint *)((int)local_54 + iVar14);
            pcVar20 = pcVar21 + iVar17;
            local_40 = local_40 + -1;
          } while (local_40 != 0);
          break;
        case 0x20:
          do {
            iVar12 = iVar11;
            do {
              pcVar21 = pcVar20 + 3;
              puVar15 = local_54 + 1;
              uVar22 = *local_54;
              piVar24 = (int *)(((uVar22 & 0xff00) >> 6) + iVar2);
              piVar3 = (int *)(iVar1 + ((uVar22 & 0xffffff) >> 0x10) * 4);
              piVar4 = (int *)(iVar16 + (uVar22 & 0xff) * 4);
              *pcVar20 = (char)*piVar3 + (char)*piVar24 + (char)*piVar4;
              pcVar20[1] = (char)((uint)(*piVar3 + *piVar24 + *piVar4) >> 8);
              iVar12 = iVar12 + -1;
              pcVar20[2] = (char)((uint)(*piVar3 + *piVar24 + *piVar4) >> 0x10);
              pcVar20 = pcVar21;
              local_54 = puVar15;
            } while (iVar12 != 0);
            local_54 = (uint *)((int)puVar15 + iVar14);
            pcVar20 = pcVar21 + iVar17;
            local_40 = local_40 + -1;
          } while (local_40 != 0);
        }
      }
      else {
        if (DAT_544677ac != 0) {
          __adj_fdivr_m32(0x3f800000);
        }
        lVar25 = __ftol();
        iVar13 = (int)lVar25;
        if (DAT_544677ac != 0) {
          iVar13 = __adj_fdivr_m32(0x3f800000);
        }
        lVar25 = __ftol();
        local_8 = param_6 * (int)lVar25;
        iVar19 = param_5 * iVar13;
        do {
          iVar18 = (local_8 >> 0x10) * iVar14 + iVar23;
          pcVar21 = pcVar20;
          local_44 = iVar19;
          local_34 = iVar11;
          switch(iVar9) {
          case 4:
            do {
              bVar10 = *(byte *)(((uint)(local_44 >> 0x10) >> 1) + iVar18);
              if ((local_44 >> 0x10 & 1U) == 0) {
                bVar10 = bVar10 & 0xf;
              }
              else {
                bVar10 = bVar10 >> 4;
              }
              pbVar5 = (byte *)(iVar12 + (uint)bVar10 * 4);
              *pcVar21 = (char)*(undefined4 *)(iVar16 + (uint)pbVar5[2] * 4) +
                         *(char *)(iVar2 + (uint)*(byte *)(iVar12 + 1 + (uint)bVar10 * 4) * 4) +
                         *(char *)(iVar1 + (uint)*pbVar5 * 4);
              pcVar21[1] = (char)((uint)(*(int *)(iVar16 + (uint)pbVar5[2] * 4) +
                                         *(int *)(iVar2 + (uint)pbVar5[1] * 4) +
                                        *(int *)(iVar1 + (uint)*pbVar5 * 4)) >> 8);
              pcVar20 = pcVar21 + 3;
              local_44 = local_44 + iVar13;
              local_34 = local_34 + -1;
              pcVar21[2] = (char)((uint)(*(int *)(iVar16 + (uint)pbVar5[2] * 4) +
                                         *(int *)(iVar2 + (uint)pbVar5[1] * 4) +
                                        *(int *)(iVar1 + (uint)*pbVar5 * 4)) >> 0x10);
              pcVar21 = pcVar20;
            } while (local_34 != 0);
            break;
          case 8:
            do {
              uVar22 = (uint)*(byte *)((local_44 >> 0x10) + iVar18);
              pbVar5 = (byte *)(iVar12 + uVar22 * 4);
              *pcVar21 = (char)*(undefined4 *)(iVar16 + (uint)pbVar5[2] * 4) +
                         *(char *)(iVar2 + (uint)*(byte *)(iVar12 + 1 + uVar22 * 4) * 4) +
                         *(char *)(iVar1 + (uint)*pbVar5 * 4);
              pcVar21[1] = (char)((uint)(*(int *)(iVar16 + (uint)pbVar5[2] * 4) +
                                         *(int *)(iVar2 + (uint)pbVar5[1] * 4) +
                                        *(int *)(iVar1 + (uint)*pbVar5 * 4)) >> 8);
              pcVar20 = pcVar21 + 3;
              local_44 = local_44 + iVar13;
              local_34 = local_34 + -1;
              pcVar21[2] = (char)((uint)(*(int *)(iVar16 + (uint)pbVar5[2] * 4) +
                                         *(int *)(iVar2 + (uint)pbVar5[1] * 4) +
                                        *(int *)(iVar1 + (uint)*pbVar5 * 4)) >> 0x10);
              pcVar21 = pcVar20;
            } while (local_34 != 0);
            break;
          case 0x10:
            do {
              pcVar20 = pcVar21 + 3;
              uVar6 = *(ushort *)(iVar18 + (local_44 >> 0x10) * 2);
              piVar24 = (int *)((uVar6 & 0x1f) * 0x20 + iVar16);
              piVar3 = (int *)(iVar2 + (uVar6 >> (local_10 & 0x1f) & 0xf8) * 4);
              uVar22 = uVar6 >> (local_c & 0x1f) & 0xf8;
              piVar4 = (int *)(iVar1 + uVar22 * 4);
              *pcVar21 = (char)*piVar3 + *(char *)(iVar1 + uVar22 * 4) + (char)*piVar24;
              pcVar21[1] = (char)((uint)(*piVar3 + *piVar4 + *piVar24) >> 8);
              local_44 = local_44 + iVar13;
              pcVar21[2] = (char)((uint)(*piVar3 + *piVar4 + *piVar24) >> 0x10);
              local_34 = local_34 + -1;
              pcVar21 = pcVar20;
            } while (local_34 != 0);
            break;
          case 0x20:
            do {
              pcVar20 = pcVar21 + 3;
              uVar22 = *(uint *)(iVar18 + (local_44 >> 0x10) * 4);
              piVar3 = (int *)(iVar1 + ((uVar22 & 0xffffff) >> 0x10) * 4);
              piVar4 = (int *)(iVar16 + (uVar22 & 0xff) * 4);
              piVar24 = (int *)(((uVar22 & 0xff00) >> 6) + iVar2);
              *pcVar21 = (char)*piVar3 + *(char *)(iVar16 + (uVar22 & 0xff) * 4) + (char)*piVar24;
              pcVar21[1] = (char)((uint)(*piVar3 + *piVar4 + *piVar24) >> 8);
              local_44 = local_44 + iVar13;
              pcVar21[2] = (char)((uint)(*piVar3 + *piVar4 + *piVar24) >> 0x10);
              local_34 = local_34 + -1;
              pcVar21 = pcVar20;
            } while (local_34 != 0);
          }
          local_8 = local_8 + (int)lVar25;
          pcVar20 = pcVar20 + iVar17;
          local_40 = local_40 + -1;
        } while (local_40 != 0);
      }
      RLDDIPixmapUnlock(iVar8);
      RLDDIPixmapUnlock(iVar7);
    }
  }
  return;
}


