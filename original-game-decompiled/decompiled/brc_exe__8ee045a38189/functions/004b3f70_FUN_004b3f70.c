
/* ==== FUN_004b3f70 @ 004b3f70 ==== 
 * signature: undefined __thiscall FUN_004b3f70(void * this, short * param_1)
 * body: 004b3f70-004b47ed
 */

void __thiscall FUN_004b3f70(void *this,short *param_1)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  short *psVar4;
  short sVar5;
  int iVar6;
  float *pfVar7;
  short sVar8;
  float *pfVar9;
  longlong lVar10;
  longlong lVar11;
  float *local_5c;
  float *local_58;
  float *local_54;
  float *local_50;
  float *local_4c;
  short local_48;
  short sStack_46;
  undefined4 local_44;
  float local_40;
  int local_3c;
  int local_38;
  short local_34;
  short local_32;
  undefined4 uStack_30;
  float local_2c;
  int local_28;
  int local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  float *local_8;
  float local_4;
  
  sVar5 = param_1[0xd];
  fVar1 = *(float *)(param_1 + 10);
  if (fVar1 < 1.0) {
    pfVar2 = *(float **)(param_1 + 6);
    pfVar3 = pfVar2 + 0xb;
    local_58 = pfVar2 + 0x16;
    sVar8 = *(short *)((int)this + 0x22);
    if (0.01 < fVar1) {
      if (sVar8 == 0) {
        local_4c = (float *)FUN_004af9b0((int)this,(ushort *)(pfVar2 + 4),
                                         (ushort *)((int)pfVar2 + 0x16),pfVar2[2]);
        FUN_004c1af0(&local_20,*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18),
                     DAT_008614ec,*(undefined4 *)((int)this + 0x50));
        local_4 = (float)local_4c;
        lVar10 = __ftol();
        local_50 = &local_20;
        local_8 = (float *)(&DAT_00819358 + (int)lVar10 * -0x400);
        param_1._0_2_ = sVar5 + -3;
        if (sVar5 != 2) {
          iVar6 = (short)param_1 + 1;
          do {
            FUN_004b4ba0(&local_50,pfVar2,pfVar3,local_58);
            iVar6 = iVar6 + -1;
            pfVar3 = pfVar3 + 0xb;
            local_58 = local_58 + 0xb;
          } while (iVar6 != 0);
        }
      }
      else if (sVar8 == 1) {
        if (DAT_00808004 == 0) {
          local_4c = (float *)FUN_004af9b0((int)this,(ushort *)(pfVar2 + 4),
                                           (ushort *)((int)pfVar2 + 0x16),pfVar2[2]);
          FUN_004c1af0(&local_20,*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18)
                       ,DAT_008614ec,*(undefined4 *)((int)this + 0x50));
          local_4 = (float)local_4c;
          if ((fVar1 < 0.45) || (0.55 < fVar1)) {
            lVar10 = __ftol();
            local_8 = (float *)(&DAT_00819358 + (int)lVar10 * -0x400);
          }
          else {
            local_8 = (float *)0x0;
          }
          local_50 = &local_20;
          if (sVar5 != 2) {
            iVar6 = (short)(sVar5 + -3) + 1;
            do {
              FUN_004b5310(&local_50,pfVar2,pfVar3,local_58);
              iVar6 = iVar6 + -1;
              pfVar3 = pfVar3 + 0xb;
              local_58 = local_58 + 0xb;
            } while (iVar6 != 0);
            return;
          }
        }
        else {
          local_4c = (float *)FUN_004af9b0((int)this,(ushort *)(pfVar2 + 4),
                                           (ushort *)((int)pfVar2 + 0x16),pfVar2[2]);
          FUN_004c1af0(&local_20,*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18)
                       ,DAT_008614ec,*(undefined4 *)((int)this + 0x50));
          local_4 = (float)local_4c;
          if ((fVar1 < 0.45) || (0.55 < fVar1)) {
            lVar10 = __ftol();
            local_8 = (float *)(&DAT_00819358 + (int)lVar10 * -0x400);
          }
          else {
            local_8 = (float *)0x0;
          }
          local_50 = &local_20;
          if (sVar5 != 2) {
            iVar6 = (short)(sVar5 + -3) + 1;
            do {
              FUN_004b4f50(&local_50,pfVar2,pfVar3,local_58);
              iVar6 = iVar6 + -1;
              pfVar3 = pfVar3 + 0xb;
              local_58 = local_58 + 0xb;
            } while (iVar6 != 0);
            return;
          }
        }
      }
      else if (sVar8 == 2) {
        local_4c = (float *)FUN_004af9b0((int)this,(ushort *)(pfVar2 + 4),
                                         (ushort *)((int)pfVar2 + 0x16),pfVar2[2]);
        FUN_004c1af0(&local_20,*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18),
                     DAT_008614ec,*(undefined4 *)((int)this + 0x50));
        local_4 = (float)local_4c;
        lVar10 = __ftol();
        local_8 = (float *)CONCAT22(local_8._2_2_,(short)lVar10);
        local_50 = &local_20;
        param_1._0_2_ = sVar5 + -3;
        if (sVar5 != 2) {
          iVar6 = (short)param_1 + 1;
          do {
            FUN_004b56d0(&local_50,pfVar2,pfVar3,local_58);
            iVar6 = iVar6 + -1;
            pfVar3 = pfVar3 + 0xb;
            local_58 = local_58 + 0xb;
          } while (iVar6 != 0);
          return;
        }
      }
    }
    else if (sVar8 == 0) {
      local_4c = pfVar2 + 4;
      local_8 = (float *)FUN_004af9b0((int)this,(ushort *)local_4c,(ushort *)((int)pfVar2 + 0x16),
                                      pfVar2[2]);
      local_1c = *(undefined4 *)((int)this + 0x14);
      local_18 = *(undefined4 *)((int)this + 0x18);
      local_14 = DAT_008614ec;
      local_c = *(int *)((int)this + 0x50);
      param_1._0_2_ = sVar5 + -3;
      if (sVar5 != 2) {
        local_50 = (float *)((short)param_1 + 1);
        do {
          local_54 = pfVar3 + 0xb;
          pfVar7 = pfVar2;
          if (pfVar3[1] < pfVar2[1]) {
            pfVar7 = pfVar3;
            pfVar3 = pfVar2;
          }
          local_5c = local_58;
          if (local_58[1] < pfVar7[1]) {
            local_5c = pfVar7;
            pfVar7 = local_58;
          }
          pfVar9 = pfVar3;
          if (local_5c[1] < pfVar3[1]) {
            pfVar9 = local_5c;
            local_5c = pfVar3;
          }
          FUN_004c1330(&local_48,pfVar7,local_5c);
          FUN_004c1330(&local_34,pfVar7,pfVar9);
          lVar10 = __ftol();
          lVar11 = __ftol();
          if ((short)lVar11 == (short)lVar10) {
            if (*pfVar9 <= *local_5c) goto LAB_004b43ec;
LAB_004b43de:
            param_1 = &local_34;
            psVar4 = &local_48;
          }
          else {
            if ((pfVar9[1] - pfVar7[1]) * local_40 + *pfVar7 < *pfVar9) goto LAB_004b43de;
LAB_004b43ec:
            param_1 = &local_48;
            psVar4 = &local_34;
          }
          lVar10 = __ftol();
          FUN_004c1a10(&local_20,(short)lVar10);
          local_4c = (float *)CONCAT22((undefined2)uStack_30,local_32);
          local_10 = (short)lVar10 * local_c + local_14;
          fVar1 = local_44;
          sVar5 = local_48;
          if (local_48 < local_32) {
            do {
              local_44 = fVar1;
              if (*(float *)(psVar4 + 2) < *(float *)(param_1 + 2)) {
                FUN_004c2420(&local_20,(int)psVar4,(int)param_1);
              }
              FUN_004c1a60((int *)&local_20);
              fVar1 = local_44 + local_40;
              local_3c = local_3c + local_38;
              local_44._0_2_ = SUB42(fVar1,0);
              local_44._2_2_ = (undefined2)((uint)fVar1 >> 0x10);
              uStack_30 = uStack_30 + local_2c;
              local_28 = local_28 + local_24;
              sVar5 = sVar5 + 1;
            } while (sVar5 < (short)local_4c);
          }
          local_44 = fVar1;
          FUN_004c1330(&local_34,pfVar9,local_5c);
          sVar8 = sStack_46 + -1;
          pfVar3 = local_54;
          for (; sVar5 <= sVar8; sVar5 = sVar5 + 1) {
            local_54 = pfVar3;
            if (*(float *)(psVar4 + 2) < *(float *)(param_1 + 2)) {
              FUN_004c2420(&local_20,(int)psVar4,(int)param_1);
            }
            FUN_004c1a60((int *)&local_20);
            fVar1 = local_44 + local_40;
            local_3c = local_3c + local_38;
            local_44._0_2_ = SUB42(fVar1,0);
            local_44._2_2_ = (undefined2)((uint)fVar1 >> 0x10);
            uStack_30 = uStack_30 + local_2c;
            local_28 = local_28 + local_24;
            pfVar3 = local_54;
            local_44 = fVar1;
          }
          local_50 = (float *)((int)local_50 + -1);
          local_58 = local_58 + 0xb;
          if (local_50 == (float *)0x0) {
            return;
          }
        } while( true );
      }
    }
    else if (sVar8 == 1) {
      local_4c = pfVar2 + 4;
      local_8 = (float *)FUN_004af9b0((int)this,(ushort *)local_4c,(ushort *)((int)pfVar2 + 0x16),
                                      pfVar2[2]);
      local_1c = *(undefined4 *)((int)this + 0x14);
      local_18 = *(undefined4 *)((int)this + 0x18);
      local_14 = DAT_008614ec;
      local_c = *(undefined4 *)((int)this + 0x50);
      param_1._0_2_ = sVar5 + -3;
      if (sVar5 != 2) {
        local_50 = (float *)((short)param_1 + 1);
        do {
          local_54 = pfVar3 + 0xb;
          pfVar7 = pfVar2;
          if (pfVar3[1] < pfVar2[1]) {
            pfVar7 = pfVar3;
            pfVar3 = pfVar2;
          }
          local_5c = local_58;
          if (local_58[1] < pfVar7[1]) {
            local_5c = pfVar7;
            pfVar7 = local_58;
          }
          pfVar9 = pfVar3;
          if (local_5c[1] < pfVar3[1]) {
            pfVar9 = local_5c;
            local_5c = pfVar3;
          }
          FUN_004c1330(&local_48,pfVar7,local_5c);
          FUN_004c1330(&local_34,pfVar7,pfVar9);
          lVar10 = __ftol();
          lVar11 = __ftol();
          if ((short)lVar11 == (short)lVar10) {
            if (*pfVar9 <= *local_5c) goto LAB_004b4197;
LAB_004b4189:
            param_1 = &local_34;
            psVar4 = &local_48;
          }
          else {
            if ((pfVar9[1] - pfVar7[1]) * local_40 + *pfVar7 < *pfVar9) goto LAB_004b4189;
LAB_004b4197:
            param_1 = &local_48;
            psVar4 = &local_34;
          }
          lVar10 = __ftol();
          FUN_004c1a30(&local_20,(short)lVar10);
          local_4c = (float *)CONCAT22((undefined2)uStack_30,local_32);
          fVar1 = local_44;
          sVar5 = local_48;
          if (local_48 < local_32) {
            do {
              local_44 = fVar1;
              if (*(float *)(psVar4 + 2) < *(float *)(param_1 + 2)) {
                FUN_004c2610(&local_20,(int)psVar4,(int)param_1);
              }
              FUN_004c1a60((int *)&local_20);
              fVar1 = local_44 + local_40;
              local_3c = local_3c + local_38;
              local_44._0_2_ = SUB42(fVar1,0);
              local_44._2_2_ = (undefined2)((uint)fVar1 >> 0x10);
              uStack_30 = uStack_30 + local_2c;
              local_28 = local_28 + local_24;
              sVar5 = sVar5 + 1;
            } while (sVar5 < (short)local_4c);
          }
          local_44 = fVar1;
          FUN_004c1330(&local_34,pfVar9,local_5c);
          sVar8 = sStack_46 + -1;
          pfVar3 = local_54;
          for (; sVar5 <= sVar8; sVar5 = sVar5 + 1) {
            local_54 = pfVar3;
            if (*(float *)(psVar4 + 2) < *(float *)(param_1 + 2)) {
              FUN_004c2610(&local_20,(int)psVar4,(int)param_1);
            }
            FUN_004c1a60((int *)&local_20);
            fVar1 = local_44 + local_40;
            local_3c = local_3c + local_38;
            local_44._0_2_ = SUB42(fVar1,0);
            local_44._2_2_ = (undefined2)((uint)fVar1 >> 0x10);
            uStack_30 = uStack_30 + local_2c;
            local_28 = local_28 + local_24;
            pfVar3 = local_54;
            local_44 = fVar1;
          }
          local_50 = (float *)((int)local_50 + -1);
          local_58 = local_58 + 0xb;
          if (local_50 == (float *)0x0) {
            return;
          }
        } while( true );
      }
    }
    else if (sVar8 == 2) {
      local_50 = (float *)FUN_004af9b0((int)this,(ushort *)(pfVar2 + 4),
                                       (ushort *)((int)pfVar2 + 0x16),pfVar2[2]);
      FUN_004c1af0(&local_20,*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18),
                   DAT_008614ec,*(undefined4 *)((int)this + 0x50));
      local_8 = local_50;
      local_54 = &local_20;
      param_1._0_2_ = sVar5 + -3;
      if (sVar5 != 2) {
        iVar6 = (short)param_1 + 1;
        do {
          FUN_004b47f0(&local_54,pfVar2,pfVar3,local_58);
          iVar6 = iVar6 + -1;
          pfVar3 = pfVar3 + 0xb;
          local_58 = local_58 + 0xb;
        } while (iVar6 != 0);
        return;
      }
    }
  }
  return;
}


