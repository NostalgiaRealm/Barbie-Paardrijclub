
/* ==== FUN_004b1460 @ 004b1460 ==== 
 * signature: undefined __fastcall FUN_004b1460(int param_1, undefined4 param_2, int param_3)
 * body: 004b1460-004b1cae
 */

void __fastcall FUN_004b1460(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  float fVar2;
  float *pfVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  short sVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  short *psVar13;
  longlong lVar14;
  longlong lVar15;
  float *local_74;
  short *local_6c;
  float *local_68;
  int local_64;
  int local_60;
  float *local_5c;
  float local_58;
  undefined4 local_54;
  int local_50;
  undefined1 *local_4c;
  short local_48;
  short sStack_46;
  float local_40;
  short local_24;
  undefined4 local_22;
  
  sVar4 = DAT_00808004;
  fVar2 = *(float *)(param_3 + 0x14);
  sVar9 = *(short *)(param_3 + 0x1a);
  if (fVar2 < 1.0) {
    pfVar3 = *(float **)(param_3 + 0xc);
    local_5c = pfVar3 + 0xb;
    pfVar8 = pfVar3 + 0x16;
    if ((*(int *)(param_1 + 0x48) != 0) && (*(short *)(param_1 + 0x4c) == 0)) {
      uVar6 = CONCAT22((short)((uint)param_2 >> 0x10),sVar9);
      if (sVar9 != 0) {
        local_64 = (short)(sVar9 + -1) + 1;
        pfVar7 = pfVar3 + 4;
        do {
          lVar14 = FUN_004be590(param_1,uVar6,pfVar7[-2]);
          iVar10 = (int)lVar14;
          iVar5 = 0x100 - iVar10;
          *(ushort *)pfVar7 =
               (ushort)(iVar10 * (uint)*(ushort *)(param_1 + 0x34) + iVar5 * (uint)*(ushort *)pfVar7
                       >> 8);
          *(ushort *)((int)pfVar7 + 2) =
               (ushort)(iVar10 * (uint)*(ushort *)(param_1 + 0x36) +
                        iVar5 * (uint)*(ushort *)((int)pfVar7 + 2) >> 8);
          *(ushort *)(pfVar7 + 1) =
               (ushort)(iVar10 * (uint)*(ushort *)(param_1 + 0x38) +
                        iVar5 * (uint)*(ushort *)(pfVar7 + 1) >> 8);
          *(ushort *)((int)pfVar7 + 6) = (ushort)(iVar5 * (uint)*(ushort *)((int)pfVar7 + 6) >> 8);
          uVar6 = (int)(iVar5 * (uint)*(ushort *)(pfVar7 + 2)) >> 8;
          *(ushort *)(pfVar7 + 2) = (ushort)(iVar5 * (uint)*(ushort *)(pfVar7 + 2) >> 8);
          *(ushort *)((int)pfVar7 + 10) = (ushort)(iVar5 * (uint)*(ushort *)((int)pfVar7 + 10) >> 8)
          ;
          local_64 = local_64 + -1;
          pfVar7 = pfVar7 + 0xb;
        } while (local_64 != 0);
      }
    }
    pfVar7 = local_5c;
    sVar1 = *(short *)(param_1 + 0x22);
    if (0.01 < fVar2) {
      if (sVar1 == 0) {
        local_54 = *(undefined4 *)(param_1 + 0x14);
        local_50 = *(undefined4 *)(param_1 + 0x18);
        lVar14 = __ftol();
        local_5c = &local_58;
        local_4c = &DAT_00819358 + (int)lVar14 * -0x400;
        if (sVar9 != 2) {
          iVar10 = (short)(sVar9 + -3) + 1;
          do {
            FUN_004b2810(&local_5c,pfVar3,pfVar7,pfVar8);
            iVar10 = iVar10 + -1;
            pfVar7 = pfVar7 + 0xb;
            pfVar8 = pfVar8 + 0xb;
          } while (iVar10 != 0);
        }
      }
      else if (sVar1 == 1) {
        local_54 = *(undefined4 *)(param_1 + 0x14);
        if (sVar4 == 0) {
          local_50 = *(undefined4 *)(param_1 + 0x18);
          if ((fVar2 < 0.45) || (0.55 < fVar2)) {
            lVar14 = __ftol();
            local_4c = &DAT_00819358 + (int)lVar14 * -0x400;
          }
          else {
            local_4c = (undefined1 *)0x0;
          }
          local_5c = &local_58;
          if (sVar9 != 2) {
            iVar10 = (short)(sVar9 + -3) + 1;
            do {
              FUN_004b33a0(&local_5c,pfVar3,pfVar7,pfVar8);
              iVar10 = iVar10 + -1;
              pfVar7 = pfVar7 + 0xb;
              pfVar8 = pfVar8 + 0xb;
            } while (iVar10 != 0);
            return;
          }
        }
        else {
          local_50 = *(undefined4 *)(param_1 + 0x18);
          if ((fVar2 < 0.45) || (0.55 < fVar2)) {
            lVar14 = __ftol();
            local_4c = &DAT_00819358 + (int)lVar14 * -0x400;
          }
          else {
            local_4c = (undefined1 *)0x0;
          }
          local_5c = &local_58;
          if (sVar9 != 2) {
            iVar10 = (short)(sVar9 + -3) + 1;
            do {
              FUN_004b2dd0(&local_5c,pfVar3,pfVar7,pfVar8);
              iVar10 = iVar10 + -1;
              pfVar7 = pfVar7 + 0xb;
              pfVar8 = pfVar8 + 0xb;
            } while (iVar10 != 0);
            return;
          }
        }
      }
      else if (sVar1 == 2) {
        local_54 = *(undefined4 *)(param_1 + 0x14);
        local_50 = *(undefined4 *)(param_1 + 0x18);
        lVar14 = __ftol();
        local_4c = (undefined1 *)CONCAT22(local_4c._2_2_,(short)lVar14);
        local_5c = &local_58;
        if (sVar9 != 2) {
          iVar10 = (short)(sVar9 + -3) + 1;
          do {
            FUN_004b3970(&local_5c,pfVar3,pfVar7,pfVar8);
            iVar10 = iVar10 + -1;
            pfVar7 = pfVar7 + 0xb;
            pfVar8 = pfVar8 + 0xb;
          } while (iVar10 != 0);
          return;
        }
      }
    }
    else if (sVar1 == 0) {
      local_54 = *(undefined4 *)(param_1 + 0x14);
      local_50 = *(int *)(param_1 + 0x18);
      if (sVar9 != 2) {
        local_60 = (short)(sVar9 + -3) + 1;
        do {
          pfVar11 = pfVar3;
          pfVar12 = pfVar7;
          if (pfVar7[1] < pfVar3[1]) {
            pfVar11 = pfVar7;
            pfVar12 = pfVar3;
          }
          local_68 = pfVar8;
          if (pfVar8[1] < pfVar11[1]) {
            local_68 = pfVar11;
            pfVar11 = pfVar8;
          }
          local_74 = pfVar12;
          if (local_68[1] < pfVar12[1]) {
            local_74 = local_68;
            local_68 = pfVar12;
          }
          FUN_004c14d0(&local_48,pfVar11,local_68);
          FUN_004c14d0(&local_24,pfVar11,local_74);
          lVar14 = __ftol();
          lVar15 = __ftol();
          if ((short)lVar15 == (short)lVar14) {
            if (*local_74 <= *local_68) {
              local_6c = &local_48;
              psVar13 = &local_24;
            }
            else {
              local_6c = &local_24;
              psVar13 = &local_48;
            }
          }
          else if (*local_74 <= (local_74[1] - pfVar11[1]) * local_40 + *pfVar11) {
            local_6c = &local_48;
            psVar13 = &local_24;
          }
          else {
            local_6c = &local_24;
            psVar13 = &local_48;
          }
          lVar14 = __ftol();
          FUN_004c1a10(&local_58,(short)lVar14);
          sVar4 = (short)local_22;
          for (sVar9 = local_48; sVar9 < sVar4; sVar9 = sVar9 + 1) {
            if (*(float *)(psVar13 + 2) < *(float *)(local_6c + 2)) {
              FUN_004c1fe0(&local_58,(int)psVar13,(int)local_6c);
            }
            local_58 = (float)((int)local_58 + local_50);
            FUN_004c1740((int)&local_48);
            FUN_004c1740((int)&local_24);
          }
          FUN_004c14d0(&local_24,local_74,local_68);
          sVar4 = sStack_46 + -1;
          for (; sVar9 <= sVar4; sVar9 = sVar9 + 1) {
            if (*(float *)(psVar13 + 2) < *(float *)(local_6c + 2)) {
              FUN_004c1fe0(&local_58,(int)psVar13,(int)local_6c);
            }
            local_58 = (float)((int)local_58 + local_50);
            FUN_004c1740((int)&local_48);
            FUN_004c1740((int)&local_24);
          }
          local_60 = local_60 + -1;
          pfVar7 = pfVar7 + 0xb;
          pfVar8 = pfVar8 + 0xb;
        } while (local_60 != 0);
        return;
      }
    }
    else if (sVar1 == 1) {
      if (sVar4 == 0) {
        local_50 = *(undefined4 *)(param_1 + 0x18);
        local_54 = *(undefined4 *)(param_1 + 0x14);
        if (sVar9 != 2) {
          iVar10 = (short)(sVar9 + -3) + 1;
          local_5c = &local_58;
          do {
            FUN_004b1cb0(&local_5c,pfVar3,pfVar7,pfVar8);
            iVar10 = iVar10 + -1;
            pfVar7 = pfVar7 + 0xb;
            pfVar8 = pfVar8 + 0xb;
          } while (iVar10 != 0);
          return;
        }
      }
      else {
        local_54 = *(undefined4 *)(param_1 + 0x14);
        local_50 = *(int *)(param_1 + 0x18);
        if (sVar9 != 2) {
          local_60 = (short)(sVar9 + -3) + 1;
          do {
            pfVar11 = pfVar3;
            pfVar12 = pfVar7;
            if (pfVar7[1] < pfVar3[1]) {
              pfVar11 = pfVar7;
              pfVar12 = pfVar3;
            }
            local_68 = pfVar8;
            if (pfVar8[1] < pfVar11[1]) {
              local_68 = pfVar11;
              pfVar11 = pfVar8;
            }
            local_74 = pfVar12;
            if (local_68[1] < pfVar12[1]) {
              local_74 = local_68;
              local_68 = pfVar12;
            }
            FUN_004c14d0(&local_48,pfVar11,local_68);
            FUN_004c14d0(&local_24,pfVar11,local_74);
            lVar14 = __ftol();
            lVar15 = __ftol();
            if ((short)lVar15 == (short)lVar14) {
              if (*local_74 <= *local_68) {
                local_6c = &local_48;
                psVar13 = &local_24;
              }
              else {
                local_6c = &local_24;
                psVar13 = &local_48;
              }
            }
            else if (*local_74 <= (local_74[1] - pfVar11[1]) * local_40 + *pfVar11) {
              local_6c = &local_48;
              psVar13 = &local_24;
            }
            else {
              local_6c = &local_24;
              psVar13 = &local_48;
            }
            lVar14 = __ftol();
            FUN_004c1a10(&local_58,(short)lVar14);
            sVar4 = (short)local_22;
            for (sVar9 = local_48; sVar9 < sVar4; sVar9 = sVar9 + 1) {
              if (*(float *)(psVar13 + 2) < *(float *)(local_6c + 2)) {
                FUN_004c2200(&local_58,(int)psVar13,(int)local_6c);
              }
              local_58 = (float)((int)local_58 + local_50);
              FUN_004c1740((int)&local_48);
              FUN_004c1740((int)&local_24);
            }
            FUN_004c14d0(&local_24,local_74,local_68);
            sVar4 = sStack_46 + -1;
            for (; sVar9 <= sVar4; sVar9 = sVar9 + 1) {
              if (*(float *)(psVar13 + 2) < *(float *)(local_6c + 2)) {
                FUN_004c2200(&local_58,(int)psVar13,(int)local_6c);
              }
              local_58 = (float)((int)local_58 + local_50);
              FUN_004c1740((int)&local_48);
              FUN_004c1740((int)&local_24);
            }
            local_60 = local_60 + -1;
            pfVar7 = pfVar7 + 0xb;
            pfVar8 = pfVar8 + 0xb;
          } while (local_60 != 0);
          return;
        }
      }
    }
    else if (sVar1 == 2) {
      local_50 = *(undefined4 *)(param_1 + 0x18);
      local_54 = *(undefined4 *)(param_1 + 0x14);
      if (sVar9 != 2) {
        iVar10 = (short)(sVar9 + -3) + 1;
        local_5c = &local_58;
        do {
          FUN_004b2260(&local_5c,pfVar3,pfVar7,pfVar8);
          iVar10 = iVar10 + -1;
          pfVar7 = pfVar7 + 0xb;
          pfVar8 = pfVar8 + 0xb;
        } while (iVar10 != 0);
        return;
      }
    }
  }
  return;
}


