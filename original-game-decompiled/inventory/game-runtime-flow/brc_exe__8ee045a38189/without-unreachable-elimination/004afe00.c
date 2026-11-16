/* Supplemental reconstructed pseudocode for FUN_004afe00 at 004afe00.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[004afe00, 004b0564]]
 */

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_004afe00(void *this,float *param_1)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  short *psVar4;
  float *pfVar5;
  short *psVar6;
  short sVar7;
  int iVar8;
  float *pfVar9;
  short sVar10;
  float *pfVar11;
  float *pfVar12;
  longlong lVar13;
  longlong lVar14;
  float *local_40;
  int local_34;
  float *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  float local_18;
  float local_14;
  int local_10;
  int local_c;
  undefined1 *local_8;
  float local_4;
  
  sVar7 = *(short *)((int)param_1 + 0x1a);
  pfVar9 = (float *)param_1[5];
  if ((float)pfVar9 < 1.0) {
    pfVar1 = (float *)param_1[3];
    pfVar3 = pfVar1 + 0xb;
    pfVar5 = pfVar1 + 0x16;
    sVar10 = *(short *)((int)this + 0x22);
    param_1 = pfVar9;
    if (0.01 < (float)pfVar9) {
      if (sVar10 == 0) {
        local_4 = FUN_004af9b0((int)this,(ushort *)(pfVar1 + 4),(ushort *)((int)pfVar1 + 0x16),
                               pfVar1[2]);
        local_10 = *(undefined4 *)((int)this + 0x14);
        local_c = *(undefined4 *)((int)this + 0x18);
        lVar13 = __ftol();
        local_8 = &DAT_00819358 + (int)lVar13 * -0x400;
        local_30 = &local_14;
        if (sVar7 != 2) {
          iVar8 = (short)(sVar7 + -3) + 1;
          do {
            FUN_004b0860(&local_30,pfVar1,pfVar3,pfVar5);
            iVar8 = iVar8 + -1;
            pfVar3 = pfVar3 + 0xb;
            pfVar5 = pfVar5 + 0xb;
          } while (iVar8 != 0);
        }
      }
      else if (sVar10 == 1) {
        if (DAT_00808004 == 0) {
          local_4 = FUN_004af9b0((int)this,(ushort *)(pfVar1 + 4),(ushort *)((int)pfVar1 + 0x16),
                                 pfVar1[2]);
          local_10 = *(undefined4 *)((int)this + 0x14);
          local_c = *(undefined4 *)((int)this + 0x18);
          if (((float)param_1 < 0.45) || (0.55 < (float)param_1)) {
            lVar13 = __ftol();
            local_8 = &DAT_00819358 + (int)lVar13 * -0x400;
          }
          else {
            local_8 = (undefined1 *)0x0;
          }
          local_30 = &local_14;
          if (sVar7 != 2) {
            iVar8 = (short)(sVar7 + -3) + 1;
            do {
              FUN_004b0e50(&local_30,pfVar1,pfVar3,pfVar5);
              iVar8 = iVar8 + -1;
              pfVar3 = pfVar3 + 0xb;
              pfVar5 = pfVar5 + 0xb;
            } while (iVar8 != 0);
            return;
          }
        }
        else {
          local_4 = FUN_004af9b0((int)this,(ushort *)(pfVar1 + 4),(ushort *)((int)pfVar1 + 0x16),
                                 pfVar1[2]);
          local_10 = *(undefined4 *)((int)this + 0x14);
          local_c = *(undefined4 *)((int)this + 0x18);
          if (((float)param_1 < 0.45) || (0.55 < (float)param_1)) {
            lVar13 = __ftol();
            local_8 = &DAT_00819358 + (int)lVar13 * -0x400;
          }
          else {
            local_8 = (undefined1 *)0x0;
          }
          local_30 = &local_14;
          if (sVar7 != 2) {
            iVar8 = (short)(sVar7 + -3) + 1;
            do {
              FUN_004b0b50(&local_30,pfVar1,pfVar3,pfVar5);
              iVar8 = iVar8 + -1;
              pfVar3 = pfVar3 + 0xb;
              pfVar5 = pfVar5 + 0xb;
            } while (iVar8 != 0);
            return;
          }
        }
      }
      else if (sVar10 == 2) {
        local_4 = FUN_004af9b0((int)this,(ushort *)(pfVar1 + 4),(ushort *)((int)pfVar1 + 0x16),
                               pfVar1[2]);
        local_10 = *(undefined4 *)((int)this + 0x14);
        local_c = *(undefined4 *)((int)this + 0x18);
        lVar13 = __ftol();
        local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(short)lVar13);
        local_30 = &local_14;
        if (sVar7 != 2) {
          iVar8 = (short)(sVar7 + -3) + 1;
          do {
            FUN_004b1150(&local_30,pfVar1,pfVar3,pfVar5);
            iVar8 = iVar8 + -1;
            pfVar3 = pfVar3 + 0xb;
            pfVar5 = pfVar5 + 0xb;
          } while (iVar8 != 0);
          return;
        }
      }
    }
    else if (sVar10 == 0) {
      param_1 = pfVar1 + 4;
      local_8 = (undefined1 *)
                FUN_004af9b0((int)this,(ushort *)param_1,(ushort *)((int)pfVar1 + 0x16),pfVar1[2]);
      local_10 = *(int *)((int)this + 0x14);
      local_c = *(int *)((int)this + 0x18);
      if (sVar7 != 2) {
        local_34 = (short)(sVar7 + -3) + 1;
        do {
          pfVar9 = pfVar1;
          pfVar11 = pfVar3;
          if (pfVar3[1] < pfVar1[1]) {
            pfVar9 = pfVar3;
            pfVar11 = pfVar1;
          }
          local_40 = pfVar5;
          if (pfVar5[1] < pfVar9[1]) {
            local_40 = pfVar9;
            pfVar9 = pfVar5;
          }
          pfVar12 = pfVar11;
          if (local_40[1] < pfVar11[1]) {
            pfVar12 = local_40;
            local_40 = pfVar11;
          }
          FUN_004c12d0(&local_2c,pfVar9,local_40);
          FUN_004c12d0(&local_20,pfVar9,pfVar12);
          lVar13 = __ftol();
          lVar14 = __ftol();
          if ((short)lVar14 == (short)lVar13) {
            if (*pfVar12 <= *local_40) goto LAB_004b01f7;
LAB_004b01e9:
            param_1 = (float *)&local_20;
            psVar4 = (short *)&local_2c;
          }
          else {
            if ((pfVar12[1] - pfVar9[1]) * local_24 + *pfVar9 < *pfVar12) goto LAB_004b01e9;
LAB_004b01f7:
            param_1 = (float *)&local_2c;
            psVar4 = (short *)&local_20;
          }
          lVar13 = __ftol();
          local_30 = (float *)CONCAT22((undefined2)uStack_1c,local_20._2_2_);
          local_14 = (float)((short)lVar13 * local_c + local_10);
          fVar2 = local_28;
          sVar7 = (short)local_2c;
          if ((short)local_2c < local_20._2_2_) {
            do {
              local_28 = fVar2;
              if (*(float *)(psVar4 + 2) < param_1[1]) {
                FUN_004c1b20((int *)&local_14);
              }
              fVar2 = local_24 + local_28;
              uStack_1c = local_18 + uStack_1c;
              local_14 = (float)((int)local_14 + local_c);
              sVar7 = sVar7 + 1;
              local_28._0_2_ = SUB42(fVar2,0);
              local_28._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
            } while (sVar7 < (short)local_30);
          }
          local_28 = fVar2;
          FUN_004c12d0(&local_20,pfVar12,local_40);
          sVar10 = local_2c._2_2_ + -1;
          for (; sVar7 <= sVar10; sVar7 = sVar7 + 1) {
            if (*(float *)(psVar4 + 2) < param_1[1]) {
              FUN_004c1b20((int *)&local_14);
            }
            fVar2 = local_24 + local_28;
            uStack_1c = local_18 + uStack_1c;
            local_14 = (float)((int)local_14 + local_c);
            local_28._0_2_ = SUB42(fVar2,0);
            local_28._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
            local_28 = fVar2;
          }
          local_34 = local_34 + -1;
          pfVar3 = pfVar3 + 0xb;
          pfVar5 = pfVar5 + 0xb;
          if (local_34 == 0) {
            return;
          }
        } while( true );
      }
    }
    else if (sVar10 == 1) {
      param_1 = pfVar1 + 4;
      local_8 = (undefined1 *)
                FUN_004af9b0((int)this,(ushort *)param_1,(ushort *)((int)pfVar1 + 0x16),pfVar1[2]);
      local_10 = *(undefined4 *)((int)this + 0x14);
      local_c = *(int *)((int)this + 0x18);
      if (sVar7 != 2) {
        local_40 = (float *)((short)(sVar7 + -3) + 1);
        do {
          pfVar9 = pfVar1;
          pfVar11 = pfVar3;
          if (pfVar3[1] < pfVar1[1]) {
            pfVar9 = pfVar3;
            pfVar11 = pfVar1;
          }
          param_1 = pfVar5;
          if (pfVar5[1] < pfVar9[1]) {
            param_1 = pfVar9;
            pfVar9 = pfVar5;
          }
          pfVar12 = pfVar11;
          if (param_1[1] < pfVar11[1]) {
            pfVar12 = param_1;
            param_1 = pfVar11;
          }
          FUN_004c12d0(&local_2c,pfVar9,param_1);
          FUN_004c12d0(&local_20,pfVar9,pfVar12);
          lVar13 = __ftol();
          lVar14 = __ftol();
          if ((short)lVar14 == (short)lVar13) {
            if (*pfVar12 <= *param_1) goto LAB_004afff5;
            psVar4 = (short *)&local_2c;
            psVar6 = (short *)&local_20;
          }
          else if (*pfVar12 <= (pfVar12[1] - pfVar9[1]) * local_24 + *pfVar9) {
LAB_004afff5:
            psVar4 = (short *)&local_20;
            psVar6 = (short *)&local_2c;
          }
          else {
            psVar4 = (short *)&local_2c;
            psVar6 = (short *)&local_20;
          }
          lVar13 = __ftol();
          FUN_004c1a10(&local_14,(short)lVar13);
          local_30 = (float *)CONCAT22((undefined2)uStack_1c,local_20._2_2_);
          fVar2 = local_28;
          sVar7 = (short)local_2c;
          if ((short)local_2c < local_20._2_2_) {
            do {
              local_28 = fVar2;
              if (*(float *)(psVar4 + 2) < *(float *)(psVar6 + 2)) {
                FUN_004c1d80((int *)&local_14);
              }
              fVar2 = local_28 + local_24;
              uStack_1c = uStack_1c + local_18;
              local_14 = (float)((int)local_14 + local_c);
              sVar7 = sVar7 + 1;
              local_28._0_2_ = SUB42(fVar2,0);
              local_28._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
            } while (sVar7 < (short)local_30);
          }
          local_28 = fVar2;
          FUN_004c12d0(&local_20,pfVar12,param_1);
          sVar10 = local_2c._2_2_ + -1;
          for (; sVar7 <= sVar10; sVar7 = sVar7 + 1) {
            if (*(float *)(psVar4 + 2) < *(float *)(psVar6 + 2)) {
              FUN_004c1d80((int *)&local_14);
            }
            fVar2 = local_28 + local_24;
            uStack_1c = uStack_1c + local_18;
            local_14 = (float)((int)local_14 + local_c);
            local_28._0_2_ = SUB42(fVar2,0);
            local_28._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
            local_28 = fVar2;
          }
          local_40 = (float *)((int)local_40 + -1);
          pfVar3 = pfVar3 + 0xb;
          pfVar5 = pfVar5 + 0xb;
          if (local_40 == (float *)0x0) {
            return;
          }
        } while( true );
      }
    }
    else if (sVar10 == 2) {
      local_8 = (undefined1 *)
                FUN_004af9b0((int)this,(ushort *)(pfVar1 + 4),(ushort *)((int)pfVar1 + 0x16),
                             pfVar1[2]);
      local_10 = *(undefined4 *)((int)this + 0x14);
      local_c = *(undefined4 *)((int)this + 0x18);
      param_1 = &local_14;
      if (sVar7 != 2) {
        iVar8 = (short)(sVar7 + -3) + 1;
        do {
          FUN_004b0570(&param_1,pfVar1,pfVar3,pfVar5);
          iVar8 = iVar8 + -1;
          pfVar3 = pfVar3 + 0xb;
          pfVar5 = pfVar5 + 0xb;
        } while (iVar8 != 0);
        return;
      }
    }
  }
  return;
}

