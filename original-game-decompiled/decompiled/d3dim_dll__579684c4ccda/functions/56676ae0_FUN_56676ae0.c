
/* ==== FUN_56676ae0 @ 56676ae0 ==== 
 * signature: int __stdcall FUN_56676ae0(int param_1, int param_2, int param_3, int * param_4, int * param_5, undefined4 param_6, uint param_7, int param_8)
 * body: 56676ae0-566772a4
 */

int FUN_56676ae0(int param_1,int param_2,int param_3,int *param_4,int *param_5,undefined4 param_6,
                uint param_7,int param_8)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  float *pfVar11;
  float *extraout_ECX_04;
  float *extraout_ECX_05;
  float *extraout_ECX_06;
  short sVar12;
  uint extraout_EDX;
  uint uVar13;
  int iVar14;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 extraout_ST0;
  float10 fVar21;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  longlong lVar22;
  int local_70;
  int local_6c;
  float local_68;
  int local_64;
  float local_58;
  float local_54;
  undefined1 local_50;
  char local_4f;
  ushort local_4e;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  int *local_38;
  float local_34;
  undefined4 uStack_30;
  code *local_4;
  
  fVar5 = *(float *)(param_3 + 0x1c) * 0.5;
  fVar6 = *(float *)(param_3 + 0x20) * 0.5;
  uVar2 = *(uint *)(param_3 + 0xc);
  uVar10 = 0;
  uVar3 = *(uint *)(param_3 + 4);
  local_34 = *(float *)(param_3 + 0x10);
  fVar4 = *(float *)(param_3 + 8);
  uStack_30 = 0;
  fVar18 = (float10)(uint)local_34;
  fVar19 = (float10)0.5 * fVar18;
  if (DAT_5668519c == 0) {
    fVar20 = (float10)uVar2 / (float10)*(float *)(param_3 + 0x1c);
  }
  else {
    __adj_fdiv_m32(*(uint *)(param_3 + 0x1c));
    uVar10 = extraout_ECX;
    fVar20 = extraout_ST0;
    fVar19 = extraout_ST1;
  }
  fVar21 = (float10)CONCAT44(uVar10,fVar4);
  uStack_30 = uVar10;
  if (DAT_5668519c == 0) {
    fVar18 = fVar18 / (float10)*(float *)(param_3 + 0x20);
  }
  else {
    local_34 = fVar4;
    __adj_fdiv_m32(*(uint *)(param_3 + 0x20));
    uVar10 = extraout_ECX_00;
    fVar18 = extraout_ST0_00;
    fVar20 = extraout_ST1_00;
  }
  local_50 = 3;
  local_4f = (char)param_8 * '\x02';
  local_4e = (ushort)uVar10;
  local_4 = *(code **)(param_1 + 0x992);
  local_48 = (float)fVar20;
  local_44 = (float)fVar18;
  if (*(char *)(param_1 + 0x28f) == 'x') {
    local_4c = 2.0;
    local_54 = 2048.0;
  }
  else {
    local_54 = 0.0;
    local_4c = 0.0;
  }
  local_40 = (float)(fVar21 + fVar19) + local_54;
  uVar13 = *(uint *)(*param_4 + 0x2c);
  uVar7 = *(uint *)(param_4[1] + 0x2c) | *(uint *)(param_4[2] + 0x2c) | uVar13;
  if ((*(byte *)((int)param_4 + 0xd) & 1) != 0) {
    *(uint *)(*param_4 + 0x2c) = uVar13 | 0x40000;
  }
  if ((*(byte *)((int)param_4 + 0xd) & 2) != 0) {
    *(uint *)(param_4[1] + 0x2c) = *(uint *)(param_4[1] + 0x2c) | 0x40000;
  }
  if ((*(byte *)((int)param_4 + 0xd) & 4) != 0) {
    *(uint *)(param_4[2] + 0x2c) = *(uint *)(param_4[2] + 0x2c) | 0x40000;
  }
  piVar16 = (int *)&DAT_56686ce8;
  local_70 = 3;
  DAT_56686ce4 = *(undefined4 *)*param_4;
  DAT_56686ce0 = *(undefined4 *)(*param_4 + 4);
  local_34 = -5.935946e-12;
  DAT_566815dc = 0;
  piVar15 = param_4;
  if ((uVar7 & 0x10) != 0) {
    local_70 = FUN_56677c30(param_4,param_2,param_4,0x56686ce8,3,param_7,0.0);
    if (local_70 < 3) {
      return 0;
    }
    piVar15 = (int *)&DAT_56686ce8;
    piVar16 = (int *)((int)local_34 + -0x56686ce8);
  }
  piVar8 = piVar16;
  if ((uVar7 & 0x20) != 0) {
    local_70 = FUN_56677b10(param_4,param_2,piVar15,(int)piVar16,local_70,param_7,0.99993896);
    if (local_70 < 3) {
      return 0;
    }
    piVar8 = (int *)((int)local_34 - (int)piVar16);
    piVar15 = piVar16;
  }
  piVar16 = piVar8;
  if ((uVar7 & 1) != 0) {
    local_70 = FUN_566779f0(param_4,param_2,piVar15,(int)piVar8,local_70,param_7,-fVar5);
    if (local_70 < 3) {
      return 0;
    }
    piVar16 = (int *)((int)local_34 - (int)piVar8);
    piVar15 = piVar8;
  }
  piVar8 = piVar16;
  if ((uVar7 & 2) != 0) {
    local_70 = FUN_566778d0(param_4,param_2,piVar15,(int)piVar16,local_70,param_7,fVar5);
    if (local_70 < 3) {
      return 0;
    }
    piVar8 = (int *)((int)local_34 - (int)piVar16);
    piVar15 = piVar16;
  }
  piVar16 = piVar8;
  if ((uVar7 & 4) != 0) {
    local_70 = FUN_566772b0(param_4,param_2,piVar15,(int)piVar8,local_70,param_7,fVar6);
    if (local_70 < 3) {
      return 0;
    }
    piVar16 = (int *)((int)local_34 - (int)piVar8);
    piVar15 = piVar8;
  }
  if (((uVar7 & 8) == 0) ||
     (local_70 = FUN_566777b0(param_4,param_2,piVar15,(int)piVar16,local_70,param_7,-fVar6),
     piVar15 = piVar16, 2 < local_70)) {
    local_34 = *(float *)(param_3 + 0x10);
    uStack_30 = 0;
    fVar4 = (float)*(uint *)(param_3 + 0xc) * 0.5;
    fVar5 = (float)(uint)local_34 * 0.5;
    if (0 < local_70) {
      local_6c = local_70;
      local_38 = piVar15;
      do {
        iVar14 = *local_38;
        uVar13 = *(uint *)(iVar14 + 0x2c);
        if ((uVar13 & 0xfffbffff) != 0) {
          local_3c = *(float *)(iVar14 + 0x20);
          if ((uVar13 & 0x3000) == 0x1000) {
            local_58 = -fVar4;
          }
          else {
            local_58 = fVar4;
            if ((uVar13 & 0x3000) != 0x2000) {
              if (DAT_5668519c == 0) {
                fVar18 = (float10)*(float *)(iVar14 + 0x14) / (float10)local_3c;
              }
              else {
                __adj_fdiv_m32((uint)local_3c);
                iVar14 = extraout_ECX_01;
                uVar13 = extraout_EDX;
                fVar18 = extraout_ST0_01;
              }
              local_58 = (float)(fVar18 * (float10)local_48);
            }
          }
          local_68 = fVar5;
          if ((uVar13 & 0xc000) != 0x4000) {
            if ((uVar13 & 0xc000) == 0x8000) {
              fVar18 = -(float10)fVar5;
            }
            else {
              if (DAT_5668519c == 0) {
                fVar18 = (float10)*(float *)(iVar14 + 0x18) / (float10)local_3c;
              }
              else {
                __adj_fdiv_m32((uint)local_3c);
                iVar14 = extraout_ECX_02;
                fVar18 = extraout_ST0_02;
              }
              fVar18 = fVar18 * (float10)local_44;
            }
            local_68 = (float)fVar18;
          }
          if (local_58 < -fVar4) {
            local_58 = -fVar4;
          }
          if (fVar4 <= local_58) {
            local_58 = fVar4;
          }
          local_34 = -fVar5;
          if (local_68 < local_34) {
            local_68 = local_34;
          }
          if (fVar5 <= local_68) {
            local_68 = fVar5;
          }
          *(float *)(iVar14 + 8) =
               local_58 + (float)((float10)uVar3 + (float10)0.5 * (float10)uVar2) + local_54;
          *(float *)(iVar14 + 0xc) = local_40 - local_68;
          if (DAT_5668519c == 0) {
            fVar18 = (float10)*(float *)(iVar14 + 0x1c) / (float10)local_3c;
          }
          else {
            __adj_fdiv_m32((uint)local_3c);
            iVar14 = extraout_ECX_03;
            fVar18 = extraout_ST0_03;
          }
          *(float *)(iVar14 + 0x10) = (float)fVar18;
          lVar22 = __ftol();
          iVar14 = (int)lVar22;
          if (iVar14 < *param_5) {
            *param_5 = iVar14;
          }
          lVar22 = __ftol();
          iVar9 = (int)lVar22;
          if (iVar9 < param_5[1]) {
            param_5[1] = iVar9;
          }
          if (param_5[2] < iVar14) {
            param_5[2] = iVar14;
          }
          if (param_5[3] < iVar9) {
            param_5[3] = iVar9;
          }
        }
        local_38 = local_38 + 1;
        local_6c = local_6c + -1;
      } while (local_6c != 0);
    }
    iVar14 = 0;
    *param_4 = *piVar15;
    uVar1 = *(ushort *)(param_4 + 3);
    *(ushort *)(param_4 + 3) = uVar1 & 0xfeff;
    if ((*(uint *)(*piVar15 + 0x2c) & 0x40000) != 0) {
      *(ushort *)(param_4 + 3) = uVar1 & 0xfeff | 0x100;
    }
    pfVar11 = &local_34;
    puVar17 = &DAT_56686980;
    local_64 = 2;
    if (2 < local_70) {
      local_44 = (float)(local_70 + -1);
      do {
        piVar16 = piVar15 + 1;
        param_4[1] = *piVar16;
        uVar1 = *(ushort *)(param_4 + 3);
        param_4[2] = piVar15[2];
        *(ushort *)(param_4 + 3) = uVar1 & 63999;
        if ((*(byte *)(*piVar16 + 0x2e) & 4) != 0) {
          *(ushort *)(param_4 + 3) = uVar1 & 63999 | 0x200;
        }
        if ((*(uint *)(piVar15[2] + 0x2c) & 0x40000) != 0) {
          *(byte *)((int)param_4 + 0xd) = *(byte *)((int)param_4 + 0xd) | 4;
        }
        if (2 < local_64) {
          *(ushort *)(param_4 + 3) = *(ushort *)(param_4 + 3) & 0xfeff;
        }
        if (local_64 < (int)local_44) {
          *(ushort *)(param_4 + 3) = *(ushort *)(param_4 + 3) & 0xfbff;
        }
        *puVar17 = *(undefined4 *)(*param_4 + 8);
        puVar17[1] = *(undefined4 *)(*param_4 + 0xc);
        puVar17[2] = *(float *)(*param_4 + 0x10) + local_4c;
        if (DAT_5668519c == 0) {
          fVar18 = (float10)1.0 / (float10)*(float *)(*param_4 + 0x20);
        }
        else {
          __adj_fdivr_m32(0x3f800000);
          pfVar11 = extraout_ECX_04;
          iVar14 = extraout_EDX_00;
          fVar18 = extraout_ST0_04;
        }
        puVar17[3] = (float)fVar18;
        puVar17[4] = *(undefined4 *)*param_4;
        puVar17[5] = *(undefined4 *)(*param_4 + 4);
        puVar17[6] = *(undefined4 *)(*param_4 + 0x24);
        puVar17[7] = *(undefined4 *)(*param_4 + 0x28);
        puVar17[8] = *(undefined4 *)(param_4[1] + 8);
        puVar17[9] = *(undefined4 *)(param_4[1] + 0xc);
        puVar17[10] = *(float *)(param_4[1] + 0x10) + local_4c;
        if (DAT_5668519c == 0) {
          fVar18 = (float10)1.0 / (float10)*(float *)(param_4[1] + 0x20);
        }
        else {
          __adj_fdivr_m32(0x3f800000);
          pfVar11 = extraout_ECX_05;
          iVar14 = extraout_EDX_01;
          fVar18 = extraout_ST0_05;
        }
        puVar17[0xb] = (float)fVar18;
        puVar17[0xc] = *(undefined4 *)param_4[1];
        puVar17[0xd] = *(undefined4 *)(param_4[1] + 4);
        puVar17[0xe] = *(undefined4 *)(param_4[1] + 0x24);
        puVar17[0xf] = *(undefined4 *)(param_4[1] + 0x28);
        puVar17[0x10] = *(undefined4 *)(param_4[2] + 8);
        puVar17[0x11] = *(undefined4 *)(param_4[2] + 0xc);
        puVar17[0x12] = *(float *)(param_4[2] + 0x10) + local_4c;
        if (DAT_5668519c == 0) {
          fVar18 = (float10)1.0 / (float10)*(float *)(param_4[2] + 0x20);
        }
        else {
          __adj_fdivr_m32(0x3f800000);
          pfVar11 = extraout_ECX_06;
          iVar14 = extraout_EDX_02;
          fVar18 = extraout_ST0_06;
        }
        puVar17[0x13] = (float)fVar18;
        puVar17[0x14] = *(undefined4 *)param_4[2];
        puVar17[0x15] = *(undefined4 *)(param_4[2] + 4);
        puVar17[0x16] = *(undefined4 *)(param_4[2] + 0x24);
        puVar17[0x17] = *(undefined4 *)(param_4[2] + 0x28);
        sVar12 = (short)iVar14;
        *(short *)pfVar11 = sVar12;
        *(short *)((int)pfVar11 + 2) = sVar12 + 1;
        *(short *)(pfVar11 + 1) = sVar12 + 2;
        iVar14 = iVar14 + 3;
        if (param_8 == 4) {
          *(short *)((int)pfVar11 + 6) = (short)param_4[3];
        }
        local_64 = local_64 + 1;
        puVar17 = puVar17 + 0x18;
        pfVar11 = (float *)((int)pfVar11 + param_8 * 2);
        piVar15 = piVar16;
      } while (local_64 < local_70);
    }
    local_4e = (short)local_70 - 2;
    iVar14 = (*local_4)(param_1,&DAT_56686980,&local_34,&local_50,(uint)local_4e * 3);
    if (iVar14 != 0) {
      return iVar14;
    }
  }
  return 0;
}


