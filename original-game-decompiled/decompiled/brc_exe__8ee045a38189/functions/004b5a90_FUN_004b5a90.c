
/* ==== FUN_004b5a90 @ 004b5a90 ==== 
 * signature: undefined __fastcall FUN_004b5a90(int param_1, undefined4 param_2, int param_3)
 * body: 004b5a90-004b6373
 */

void __fastcall FUN_004b5a90(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  float fVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined2 uVar7;
  uint uVar6;
  float *pfVar8;
  float *pfVar9;
  short sVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  short *psVar14;
  longlong lVar15;
  longlong lVar16;
  short *local_90;
  float *local_8c;
  int *local_88;
  float *local_84;
  int local_80;
  float *local_7c;
  float *local_78;
  int local_74 [6];
  undefined1 *local_5c;
  short local_58;
  undefined2 uStack_56;
  undefined2 local_54;
  float local_50;
  int local_34;
  int local_30;
  short local_2c;
  undefined4 local_2a;
  int local_8;
  int local_4;
  
  sVar4 = DAT_00808004;
  fVar2 = *(float *)(param_3 + 0x14);
  sVar10 = *(short *)(param_3 + 0x1a);
  uVar7 = (undefined2)((uint)param_2 >> 0x10);
  local_88 = (int *)(CONCAT22(uVar7,sVar10) + -2);
  if (fVar2 < 1.0) {
    local_7c = *(float **)(param_3 + 0xc);
    local_78 = local_7c + 0xb;
    local_84 = local_7c + 0x16;
    if ((*(int *)(param_1 + 0x48) != 0) && (*(short *)(param_1 + 0x4c) == 0)) {
      uVar6 = CONCAT22(uVar7,sVar10);
      if (sVar10 != 0) {
        local_80 = (short)(sVar10 + -1) + 1;
        pfVar9 = local_7c + 4;
        do {
          lVar15 = FUN_004be590(param_1,uVar6,pfVar9[-2]);
          iVar11 = (int)lVar15;
          iVar5 = 0x100 - iVar11;
          *(ushort *)pfVar9 =
               (ushort)(iVar5 * (uint)*(ushort *)pfVar9 + iVar11 * (uint)*(ushort *)(param_1 + 0x34)
                       >> 8);
          *(ushort *)((int)pfVar9 + 2) =
               (ushort)(iVar5 * (uint)*(ushort *)((int)pfVar9 + 2) +
                        iVar11 * (uint)*(ushort *)(param_1 + 0x36) >> 8);
          uVar1 = *(ushort *)(param_1 + 0x38);
          *(ushort *)((int)pfVar9 + 6) = (ushort)(iVar5 * (uint)*(ushort *)((int)pfVar9 + 6) >> 8);
          uVar6 = (int)(iVar5 * (uint)*(ushort *)(pfVar9 + 2)) >> 8;
          *(ushort *)(pfVar9 + 1) =
               (ushort)(iVar5 * (uint)*(ushort *)(pfVar9 + 1) + iVar11 * (uint)uVar1 >> 8);
          *(ushort *)(pfVar9 + 2) = (ushort)(iVar5 * (uint)*(ushort *)(pfVar9 + 2) >> 8);
          *(ushort *)((int)pfVar9 + 10) = (ushort)(iVar5 * (uint)*(ushort *)((int)pfVar9 + 10) >> 8)
          ;
          local_80 = local_80 + -1;
          pfVar9 = pfVar9 + 0xb;
        } while (local_80 != 0);
        local_80 = 0;
      }
    }
    pfVar8 = local_78;
    pfVar9 = local_84;
    sVar10 = *(short *)(param_1 + 0x22);
    sVar3 = (short)local_88;
    if (0.01 < fVar2) {
      if (sVar10 == 0) {
        FUN_004c1af0(local_74,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                     DAT_008614ec,*(undefined4 *)(param_1 + 0x50));
        lVar15 = __ftol();
        local_88 = local_74;
        local_5c = &DAT_00819358 + (int)lVar15 * -0x400;
        if (sVar3 != 0) {
          iVar11 = (short)(sVar3 + -1) + 1;
          do {
            FUN_004b6d20(&local_88,local_7c,pfVar8,pfVar9);
            iVar11 = iVar11 + -1;
            pfVar8 = pfVar8 + 0xb;
            pfVar9 = pfVar9 + 0xb;
          } while (iVar11 != 0);
        }
      }
      else if (sVar10 == 1) {
        if (sVar4 == 0) {
          FUN_004c2a70(local_74,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                       DAT_008614ec,*(undefined4 *)(param_1 + 0x50),fVar2);
          local_88 = local_74;
          if (sVar3 != 0) {
            iVar11 = (short)(sVar3 + -1) + 1;
            do {
              FUN_004b76e0(&local_88,local_7c,pfVar8,pfVar9);
              iVar11 = iVar11 + -1;
              pfVar8 = pfVar8 + 0xb;
              pfVar9 = pfVar9 + 0xb;
            } while (iVar11 != 0);
            return;
          }
        }
        else {
          FUN_004c1af0(local_74,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                       DAT_008614ec,*(undefined4 *)(param_1 + 0x50));
          if ((fVar2 < 0.45) || (0.55 < fVar2)) {
            lVar15 = __ftol();
            local_5c = &DAT_00819358 + (int)lVar15 * -0x400;
          }
          else {
            local_5c = (undefined1 *)0x0;
          }
          local_88 = local_74;
          if (sVar3 != 0) {
            iVar11 = (short)(sVar3 + -1) + 1;
            do {
              FUN_004b7200(&local_88,local_7c,pfVar8,pfVar9);
              iVar11 = iVar11 + -1;
              pfVar8 = pfVar8 + 0xb;
              pfVar9 = pfVar9 + 0xb;
            } while (iVar11 != 0);
            return;
          }
        }
      }
      else if (sVar10 == 2) {
        FUN_004c2ae0(local_74,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                     DAT_008614ec,*(undefined4 *)(param_1 + 0x50));
        local_88 = local_74;
        if (sVar3 != 0) {
          iVar11 = (short)(sVar3 + -1) + 1;
          do {
            FUN_004b7bc0(&local_88,local_7c,pfVar8,pfVar9);
            iVar11 = iVar11 + -1;
            pfVar8 = pfVar8 + 0xb;
            pfVar9 = pfVar9 + 0xb;
          } while (iVar11 != 0);
          return;
        }
      }
    }
    else if (sVar10 == 0) {
      FUN_004c1af0(local_74,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   DAT_008614ec,*(undefined4 *)(param_1 + 0x50));
      if (sVar3 != 0) {
        local_78 = (float *)((short)(sVar3 + -1) + 1);
        do {
          pfVar12 = local_7c;
          pfVar13 = pfVar8;
          if (pfVar8[1] < local_7c[1]) {
            pfVar12 = pfVar8;
            pfVar13 = local_7c;
          }
          local_84 = pfVar9;
          if (pfVar9[1] < pfVar12[1]) {
            local_84 = pfVar12;
            pfVar12 = pfVar9;
          }
          local_8c = pfVar13;
          if (local_84[1] < pfVar13[1]) {
            local_8c = local_84;
            local_84 = pfVar13;
          }
          FUN_004c1770(&local_58,pfVar12,local_84);
          FUN_004c1770(&local_2c,pfVar12,local_8c);
          lVar15 = __ftol();
          lVar16 = __ftol();
          if ((short)lVar16 == (short)lVar15) {
            if (*local_8c <= *local_84) {
              local_90 = &local_58;
              psVar14 = &local_2c;
            }
            else {
              local_90 = &local_2c;
              psVar14 = &local_58;
            }
          }
          else if (*local_8c <= (local_8c[1] - pfVar12[1]) * local_50 + *pfVar12) {
            local_90 = &local_58;
            psVar14 = &local_2c;
          }
          else {
            local_90 = &local_2c;
            psVar14 = &local_58;
          }
          lVar15 = __ftol();
          FUN_004c1a30(local_74,(short)lVar15);
          local_80 = local_2a;
          sVar10 = local_58;
          if (local_58 < (short)local_2a) {
            do {
              if (*(float *)(psVar14 + 2) < *(float *)(local_90 + 2)) {
                FUN_004c2810(local_74,(int)psVar14,(int)local_90);
              }
              FUN_004c1a60(local_74);
              FUN_004c1740((int)&local_58);
              local_34 = local_34 + local_30;
              FUN_004c1740((int)&local_2c);
              local_8 = local_8 + local_4;
              sVar10 = sVar10 + 1;
            } while (sVar10 < (short)local_80);
          }
          FUN_004c1770(&local_2c,local_8c,local_84);
          local_80 = CONCAT22(local_54,uStack_56) + -1;
          if (sVar10 <= (short)local_80) {
            do {
              if (*(float *)(psVar14 + 2) < *(float *)(local_90 + 2)) {
                FUN_004c2810(local_74,(int)psVar14,(int)local_90);
              }
              FUN_004c1a60(local_74);
              FUN_004c1740((int)&local_58);
              local_34 = local_34 + local_30;
              FUN_004c1740((int)&local_2c);
              local_8 = local_8 + local_4;
              sVar10 = sVar10 + 1;
            } while (sVar10 <= (short)local_80);
          }
          local_78 = (float *)((int)local_78 + -1);
          pfVar8 = pfVar8 + 0xb;
          pfVar9 = pfVar9 + 0xb;
        } while (local_78 != (float *)0x0);
        return;
      }
    }
    else if (sVar10 == 1) {
      if (sVar4 == 0) {
        FUN_004c1af0(local_74,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                     DAT_008614ec,*(undefined4 *)(param_1 + 0x50));
        local_88 = local_74;
        if (sVar3 != 0) {
          iVar11 = (short)(sVar3 + -1) + 1;
          do {
            FUN_004b6380(&local_88,local_7c,pfVar8,pfVar9);
            iVar11 = iVar11 + -1;
            pfVar8 = pfVar8 + 0xb;
            pfVar9 = pfVar9 + 0xb;
          } while (iVar11 != 0);
          return;
        }
      }
      else {
        FUN_004c1af0(local_74,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                     DAT_008614ec,*(undefined4 *)(param_1 + 0x50));
        if (sVar3 != 0) {
          local_78 = (float *)((short)(sVar3 + -1) + 1);
          do {
            pfVar12 = local_7c;
            pfVar13 = pfVar8;
            if (pfVar8[1] < local_7c[1]) {
              pfVar12 = pfVar8;
              pfVar13 = local_7c;
            }
            local_84 = pfVar9;
            if (pfVar9[1] < pfVar12[1]) {
              local_84 = pfVar12;
              pfVar12 = pfVar9;
            }
            local_8c = pfVar13;
            if (local_84[1] < pfVar13[1]) {
              local_8c = local_84;
              local_84 = pfVar13;
            }
            FUN_004c1770(&local_58,pfVar12,local_84);
            FUN_004c1770(&local_2c,pfVar12,local_8c);
            lVar15 = __ftol();
            lVar16 = __ftol();
            if ((short)lVar16 == (short)lVar15) {
              if (*local_8c <= *local_84) {
                local_90 = &local_58;
                psVar14 = &local_2c;
              }
              else {
                local_90 = &local_2c;
                psVar14 = &local_58;
              }
            }
            else if (*local_8c <= (local_8c[1] - pfVar12[1]) * local_50 + *pfVar12) {
              local_90 = &local_58;
              psVar14 = &local_2c;
            }
            else {
              local_90 = &local_2c;
              psVar14 = &local_58;
            }
            lVar15 = __ftol();
            FUN_004c1a30(local_74,(short)lVar15);
            local_80 = local_2a;
            sVar10 = local_58;
            if (local_58 < (short)local_2a) {
              do {
                if (*(float *)(psVar14 + 2) < *(float *)(local_90 + 2)) {
                  FUN_004c2940(local_74,(int)psVar14,(int)local_90);
                }
                FUN_004c1a60(local_74);
                FUN_004c1740((int)&local_58);
                local_34 = local_34 + local_30;
                FUN_004c1740((int)&local_2c);
                local_8 = local_8 + local_4;
                sVar10 = sVar10 + 1;
              } while (sVar10 < (short)local_80);
            }
            FUN_004c1770(&local_2c,local_8c,local_84);
            local_80 = CONCAT22(local_54,uStack_56) + -1;
            if (sVar10 <= (short)local_80) {
              do {
                if (*(float *)(psVar14 + 2) < *(float *)(local_90 + 2)) {
                  FUN_004c2940(local_74,(int)psVar14,(int)local_90);
                }
                FUN_004c1a60(local_74);
                FUN_004c1740((int)&local_58);
                local_34 = local_34 + local_30;
                FUN_004c1740((int)&local_2c);
                local_8 = local_8 + local_4;
                sVar10 = sVar10 + 1;
              } while (sVar10 <= (short)local_80);
            }
            local_78 = (float *)((int)local_78 + -1);
            pfVar8 = pfVar8 + 0xb;
            pfVar9 = pfVar9 + 0xb;
          } while (local_78 != (float *)0x0);
          return;
        }
      }
    }
    else if (sVar10 == 2) {
      FUN_004c1af0(local_74,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   DAT_008614ec,*(undefined4 *)(param_1 + 0x50));
      local_88 = local_74;
      if (sVar3 != 0) {
        iVar11 = (short)(sVar3 + -1) + 1;
        do {
          FUN_004b6850(&local_88,local_7c,pfVar8,pfVar9);
          iVar11 = iVar11 + -1;
          pfVar8 = pfVar8 + 0xb;
          pfVar9 = pfVar9 + 0xb;
        } while (iVar11 != 0);
        return;
      }
    }
  }
  return;
}


