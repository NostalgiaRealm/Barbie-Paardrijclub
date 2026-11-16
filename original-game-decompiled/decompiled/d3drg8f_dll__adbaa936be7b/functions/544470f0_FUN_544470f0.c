
/* ==== FUN_544470f0 @ 544470f0 ==== 
 * signature: undefined __cdecl FUN_544470f0(int param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, int param_7, int param_8, int param_9, int param_10)
 * body: 544470f0-5444777f
 */

void __cdecl
FUN_544470f0(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  uint *puVar21;
  longlong lVar22;
  int local_44;
  int local_40;
  int local_3c;
  byte local_14;
  byte local_10;
  int local_c;
  
  iVar5 = *(int *)(param_1 + 200);
  iVar8 = param_7 - param_5;
  local_3c = param_8 - param_6;
  iVar6 = *(int *)**(undefined4 **)(param_2 + 0x48);
  if ((0 < iVar8) && (0 < local_3c)) {
    iVar12 = param_1 + 0x348;
    iVar9 = RLDDIPixmapLock(iVar5);
    if (iVar9 == 0) {
      iVar9 = RLDDIPixmapLock(iVar6);
      if (iVar9 != 0) {
        RLDDIPixmapUnlock(iVar5);
        return;
      }
      iVar9 = *(int *)(iVar6 + 0x14);
      if (iVar9 == 0) {
        if (*(int *)(iVar6 + 0x1c) == 0xf800) {
          local_14 = 8;
          local_10 = 3;
        }
        else {
          local_14 = 7;
          local_10 = 2;
        }
      }
      iVar18 = *(int *)(iVar6 + 0x2c);
      iVar17 = *(int *)(iVar6 + 0xc);
      iVar7 = *(int *)(iVar6 + 8);
      iVar10 = (int)(iVar7 + (iVar7 >> 0x1f & 7U)) >> 3;
      puVar19 = (undefined1 *)(*(int *)(iVar5 + 0xc) * param_10 + *(int *)(iVar5 + 0x2c) + param_9);
      iVar16 = *(int *)(iVar5 + 0xc) - iVar8;
      if ((param_3 == 0x3f800000) && (param_4 == 0x3f800000)) {
        uVar13 = param_5 & 1;
        puVar21 = (uint *)(iVar18 + param_6 * iVar17 + param_5 * iVar10);
        iVar17 = iVar17 - iVar10 * iVar8;
        switch(iVar7) {
        case 4:
          do {
            local_40 = iVar8;
            do {
              if (uVar13 == 0) {
                uVar11 = (byte)*puVar21 & 0xffffff0f;
              }
              else {
                uVar11 = (uint)(byte)((byte)*puVar21 >> 4);
              }
              puVar20 = puVar19 + 1;
              puVar21 = (uint *)((int)puVar21 + 1);
              uVar13 = uVar13 ^ 1;
              iVar18 = iVar9 + uVar11 * 4;
              *puVar19 = *(undefined1 *)
                          (((int)((uint)*(byte *)(iVar18 + 2) * 5 + 0x80) >> 8) +
                           (((int)((uint)*(byte *)(iVar18 + 1) * 5 + 0x80) >> 8) +
                           ((int)((uint)*(byte *)(iVar9 + uVar11 * 4) * 5 + 0x80) >> 8) * 6) * 6 +
                          iVar12);
              local_40 = local_40 + -1;
              puVar19 = puVar20;
            } while (local_40 != 0);
            puVar21 = (uint *)((int)puVar21 + iVar17);
            puVar19 = puVar20 + iVar16;
            local_3c = local_3c + -1;
          } while (local_3c != 0);
          break;
        case 8:
          do {
            iVar18 = iVar8;
            do {
              uVar13 = *puVar21;
              puVar21 = (uint *)((int)puVar21 + 1);
              puVar20 = puVar19 + 1;
              iVar7 = iVar9 + (uint)(byte)uVar13 * 4;
              iVar18 = iVar18 + -1;
              *puVar19 = *(undefined1 *)
                          (((int)((uint)*(byte *)(iVar7 + 2) * 5 + 0x80) >> 8) +
                           (((int)((uint)*(byte *)(iVar7 + 1) * 5 + 0x80) >> 8) +
                           ((int)((uint)*(byte *)(iVar9 + (uint)(byte)uVar13 * 4) * 5 + 0x80) >> 8)
                           * 6) * 6 + iVar12);
              puVar19 = puVar20;
            } while (iVar18 != 0);
            puVar21 = (uint *)((int)puVar21 + iVar17);
            puVar19 = puVar20 + iVar16;
            local_3c = local_3c + -1;
          } while (local_3c != 0);
          break;
        case 0x10:
          do {
            iVar9 = iVar8;
            do {
              uVar4 = (ushort)*puVar21;
              puVar21 = (uint *)((int)puVar21 + 2);
              puVar20 = puVar19 + 1;
              iVar9 = iVar9 + -1;
              *puVar19 = *(undefined1 *)
                          (((int)((uVar4 & 0x1f) * 0x28 + 0x80) >> 8) +
                           (((int)((uVar4 >> (local_10 & 0x1f) & 0xf8) * 5 + 0x80) >> 8) +
                           ((int)((uVar4 >> (local_14 & 0x1f) & 0xf8) * 5 + 0x80) >> 8) * 6) * 6 +
                          iVar12);
              puVar19 = puVar20;
            } while (iVar9 != 0);
            puVar21 = (uint *)((int)puVar21 + iVar17);
            puVar19 = puVar20 + iVar16;
            local_3c = local_3c + -1;
          } while (local_3c != 0);
          break;
        case 0x20:
          do {
            iVar9 = iVar8;
            do {
              uVar13 = *puVar21;
              puVar21 = puVar21 + 1;
              uVar11 = uVar13 & 0xffffff;
              puVar20 = puVar19 + 1;
              iVar9 = iVar9 + -1;
              *puVar19 = *(undefined1 *)
                          (((uVar13 & 0xff) * 5 + 0x80 >> 8) +
                           (((uVar11 >> 8 & 0xff) * 5 + 0x80 >> 8) +
                           ((uVar11 >> 0x10) * 5 + 0x80 >> 8) * 6) * 6 + iVar12);
              puVar19 = puVar20;
            } while (iVar9 != 0);
            puVar21 = (uint *)((int)puVar21 + iVar17);
            puVar19 = puVar20 + iVar16;
            local_3c = local_3c + -1;
          } while (local_3c != 0);
        }
      }
      else {
        if (DAT_544727ec != 0) {
          __adj_fdivr_m32(0x3f800000);
        }
        lVar22 = __ftol();
        iVar10 = (int)lVar22;
        if (DAT_544727ec != 0) {
          iVar10 = __adj_fdivr_m32(0x3f800000);
        }
        lVar22 = __ftol();
        local_c = param_6 * (int)lVar22;
        iVar14 = param_5 * iVar10;
        do {
          iVar15 = (local_c >> 0x10) * iVar17 + iVar18;
          puVar20 = puVar19;
          local_44 = iVar14;
          local_40 = iVar8;
          switch(iVar7) {
          case 4:
            do {
              bVar3 = *(byte *)(((uint)(local_44 >> 0x10) >> 1) + iVar15);
              if ((local_44 >> 0x10 & 1U) == 0) {
                uVar13 = bVar3 & 0xffffff0f;
              }
              else {
                uVar13 = (uint)(bVar3 >> 4);
              }
              puVar19 = puVar20 + 1;
              iVar1 = iVar9 + uVar13 * 4;
              *puVar20 = *(undefined1 *)
                          (((int)((uint)*(byte *)(iVar1 + 2) * 5 + 0x80) >> 8) +
                           (((int)((uint)*(byte *)(iVar1 + 1) * 5 + 0x80) >> 8) +
                           ((int)((uint)*(byte *)(iVar9 + uVar13 * 4) * 5 + 0x80) >> 8) * 6) * 6 +
                          iVar12);
              local_44 = local_44 + iVar10;
              local_40 = local_40 + -1;
              puVar20 = puVar19;
            } while (local_40 != 0);
            break;
          case 8:
            do {
              puVar19 = puVar20 + 1;
              pbVar2 = (byte *)(iVar9 + (uint)*(byte *)((local_44 >> 0x10) + iVar15) * 4);
              *puVar20 = *(undefined1 *)
                          (((int)((uint)pbVar2[2] * 5 + 0x80) >> 8) +
                           (((int)((uint)pbVar2[1] * 5 + 0x80) >> 8) +
                           ((int)((uint)*pbVar2 * 5 + 0x80) >> 8) * 6) * 6 + iVar12);
              local_44 = local_44 + iVar10;
              local_40 = local_40 + -1;
              puVar20 = puVar19;
            } while (local_40 != 0);
            break;
          case 0x10:
            do {
              puVar19 = puVar20 + 1;
              uVar4 = *(ushort *)(iVar15 + (local_44 >> 0x10) * 2);
              *puVar20 = *(undefined1 *)
                          (((int)((uVar4 & 0x1f) * 0x28 + 0x80) >> 8) +
                           (((int)((uVar4 >> (local_10 & 0x1f) & 0xf8) * 5 + 0x80) >> 8) +
                           ((int)((uVar4 >> (local_14 & 0x1f) & 0xf8) * 5 + 0x80) >> 8) * 6) * 6 +
                          iVar12);
              local_44 = local_44 + iVar10;
              local_40 = local_40 + -1;
              puVar20 = puVar19;
            } while (local_40 != 0);
            break;
          case 0x20:
            do {
              puVar19 = puVar20 + 1;
              uVar13 = *(uint *)(iVar15 + (local_44 >> 0x10) * 4);
              uVar11 = uVar13 & 0xffffff;
              *puVar20 = *(undefined1 *)
                          (((uVar13 & 0xff) * 5 + 0x80 >> 8) +
                           (((uVar11 >> 8 & 0xff) * 5 + 0x80 >> 8) +
                           ((uVar11 >> 0x10) * 5 + 0x80 >> 8) * 6) * 6 + iVar12);
              local_44 = local_44 + iVar10;
              local_40 = local_40 + -1;
              puVar20 = puVar19;
            } while (local_40 != 0);
          }
          local_c = local_c + (int)lVar22;
          puVar19 = puVar19 + iVar16;
          local_3c = local_3c + -1;
        } while (local_3c != 0);
      }
      RLDDIPixmapUnlock(iVar6);
      RLDDIPixmapUnlock(iVar5);
    }
  }
  return;
}


