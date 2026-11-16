
/* ==== FUN_5a0092f0 @ 5a0092f0 ==== 
 * signature: int __thiscall FUN_5a0092f0(void * this, uint * param_1)
 * body: 5a0092f0-5a00b024;5a00b0ba-5a00cd4d
 * note: Analyst-recovered code range 5a00cc67-5a00cc6b; original bytes unchanged. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP occupies exactly five bytes after an existing unconditional JMP; its target is already in the same function. Preserve this compiled unreachable branch in the owner body.
 */

/* Analyst-recovered code range 5a00cc67-5a00cc6b; original bytes unchanged. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP
   occupies exactly five bytes after an existing unconditional JMP; its target is already in the
   same function. Preserve this compiled unreachable branch in the owner body. */

int __thiscall FUN_5a0092f0(void *this,uint *param_1)

{
  short *psVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  float *pfVar8;
  ushort uVar9;
  undefined4 *puVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  uint local_234;
  uint local_22c;
  undefined4 *local_1fc;
  undefined4 *local_1f8;
  ushort *local_178;
  uint local_174;
  ushort *local_16c;
  uint local_168;
  int local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  int local_150;
  int local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  undefined2 local_13c;
  undefined2 uStack_13a;
  uint local_138;
  short *local_134;
  uint local_130;
  int local_12c;
  uint local_128;
  float local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  float local_108;
  undefined4 local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  float local_f4;
  uint local_f0;
  uint local_ec;
  undefined4 local_e8 [4];
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8 [4];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  float local_9c;
  int local_98 [14];
  int local_60;
  uint local_5c;
  float local_58;
  float local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  ushort local_38;
  undefined2 uStack_36;
  uint local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_104 = 1;
  local_30 = (uint)(1 < (ushort)param_1[1]);
  local_1c = CONCAT22(local_1c._2_2_,*(ushort *)((int)param_1 + 6));
  local_110 = (*(ushort *)((int)param_1 + 6) & 0xc) >> 2;
  FUN_5a00d090(local_98,0);
  iVar4 = FUN_5a00d120((int)local_98);
  local_2c = iVar4;
  if (iVar4 < 0) {
    FUN_5a00d140(local_98);
    return iVar4;
  }
  if ((*(int *)((int)this + 0x160) != 0) &&
     (*(char *)(*(int *)((int)this + 0xec) + *(int *)((int)this + 0x168)) == '\0')) {
    *param_1 = *(uint *)(*(int *)((int)this + 0x160) + *param_1 * 4);
    *(undefined1 *)(*(int *)((int)this + 0xec) + *(int *)((int)this + 0x168)) = 1;
    *(int *)((int)this + 0x178) = *(int *)((int)this + 0x178) + 1;
    local_12c = *(int *)((int)this + 0xf8) - *(int *)((int)this + 0xe0);
    if (*(int *)((int)this + 0x178) == local_12c) {
      FUN_5a001180(*(LPVOID *)((int)this + 0x160));
      FUN_5a001180(*(LPVOID *)((int)this + 0x168));
      *(undefined4 *)((int)this + 0x160) = 0;
      *(undefined4 *)((int)this + 0x168) = 0;
    }
  }
  if ((short)param_1[1] == 0) {
    local_a4 = CONCAT22(local_a4._2_2_,0xffff);
    local_10 = CONCAT22(local_10._2_2_,0xffff);
    local_4c = CONCAT22(local_4c._2_2_,(ushort)*param_1);
    local_130 = local_1c & 3;
    local_10c = local_130;
    uVar5 = FUN_5a009270(this,(ushort)*param_1);
    uVar9 = *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2) +
            *(short *)((local_4c & 0xffff) * 6 + *(int *)((int)this + 0x10) + local_10c * 2);
    local_fc = CONCAT22(local_fc._2_2_,uVar9);
    uVar9 = FUN_5a008c00(this,uVar9);
    local_a8 = CONCAT22(local_a8._2_2_,uVar9);
    local_100 = CONCAT22(local_100._2_2_,0xffff);
    local_14 = CONCAT22(local_14._2_2_,0xffff);
    local_f8 = CONCAT22(local_f8._2_2_,0xffff);
    local_c = CONCAT22(local_c._2_2_,0xffff);
  }
  else {
    uVar9 = (ushort)*param_1;
    local_a4 = CONCAT22(local_a4._2_2_,uVar9);
    local_138 = local_1c & 3;
    local_24 = (local_138 + 2) % 3;
    local_134 = (short *)((*param_1 & 0xffff) * 6 + *(int *)((int)this + 0x10) + local_138 * 2);
    local_18 = local_138;
    uVar5 = FUN_5a009270(this,uVar9);
    _local_13c = CONCAT22(uStack_13a,(short)uVar5);
    uVar9 = *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2) + *local_134;
    local_10 = CONCAT22(local_10._2_2_,uVar9);
    uVar9 = FUN_5a008c00(this,uVar9);
    local_a8 = CONCAT22(local_a8._2_2_,uVar9);
    sVar2 = *(short *)((local_a4 & 0xffff) * 6 + ((int)(local_18 + 1) % 3) * 2 +
                      *(int *)((int)this + 0xd8));
    local_4c = CONCAT22(local_4c._2_2_,sVar2);
    if (sVar2 == -1) {
      local_fc = CONCAT22(local_fc._2_2_,0xffff);
    }
    else {
      FUN_5a008fb0(this,uVar9,local_4c,&local_10c,(short *)&local_fc);
    }
    if (local_30 == 0) {
      local_100 = CONCAT22(local_100._2_2_,0xffff);
      local_14 = CONCAT22(local_14._2_2_,0xffff);
      local_f8 = CONCAT22(local_f8._2_2_,0xffff);
      local_c = CONCAT22(local_c._2_2_,0xffff);
      FUN_5a00d230(local_98,&local_134);
      iVar4 = FUN_5a00d120((int)local_98);
      local_2c = iVar4;
      if (iVar4 < 0) {
        FUN_5a00d140(local_98);
        return iVar4;
      }
      local_144 = local_18;
      local_148 = local_24;
      local_140 = CONCAT22(local_140._2_2_,(undefined2)local_a4);
      while( true ) {
        sVar2 = *(short *)((local_140 & 0xffff) * 6 + *(int *)((int)this + 0xd8) + local_148 * 2);
        local_140 = CONCAT22(local_140._2_2_,sVar2);
        if (sVar2 == -1) break;
        FUN_5a0091f0(this,(ushort)local_a8,local_140,&local_144,(int *)&local_148,&local_14c);
        FUN_5a00d230(local_98,&local_14c);
        iVar4 = FUN_5a00d120((int)local_98);
        local_2c = iVar4;
        if (iVar4 < 0) {
          FUN_5a00d140(local_98);
          return iVar4;
        }
      }
    }
    else {
      FUN_5a00d1a0(local_98,(ushort)param_1[1] - 1);
      iVar4 = FUN_5a00d120((int)local_98);
      local_2c = iVar4;
      if (iVar4 < 0) {
        FUN_5a00d140(local_98);
        return iVar4;
      }
      piVar6 = (int *)FUN_5a00d2f0(local_98,0);
      *piVar6 = (int)local_134;
      local_158 = local_18;
      local_15c = local_24;
      local_154 = CONCAT22(local_154._2_2_,(undefined2)local_a4);
      local_150 = 0;
      while( true ) {
        if ((int)((ushort)param_1[1] - 2) <= local_150) break;
        local_154 = CONCAT22(local_154._2_2_,
                             *(undefined2 *)
                              ((local_154 & 0xffff) * 6 + *(int *)((int)this + 0xd8) + local_15c * 2
                              ));
        FUN_5a0091f0(this,(ushort)local_a8,local_154,&local_158,(int *)&local_15c,&local_160);
        piVar6 = (int *)FUN_5a00d2f0(local_98,local_150 + 1);
        *piVar6 = local_160;
        local_150 = local_150 + 1;
      }
      local_100 = CONCAT22(local_100._2_2_,(ushort)local_154);
      local_128 = local_158;
      uVar5 = FUN_5a009270(this,(ushort)local_154);
      local_f8 = CONCAT22(local_f8._2_2_,
                          *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2) +
                          *(short *)((local_100 & 0xffff) * 6 + *(int *)((int)this + 0x10) +
                                    local_128 * 2));
      sVar2 = *(short *)((local_100 & 0xffff) * 6 + *(int *)((int)this + 0xd8) + local_15c * 2);
      local_14 = CONCAT22(local_14._2_2_,sVar2);
      if (sVar2 == -1) {
        local_c = CONCAT22(local_c._2_2_,0xffff);
      }
      else {
        FUN_5a008fb0(this,(ushort)local_a8,local_14,&local_28,(short *)&local_c);
      }
    }
  }
  if ((local_1c & 0x4000) == 0) {
    uVar9 = FUN_5a00cf70((short)local_a4,(short)local_4c,(short)local_110);
    uVar5 = FUN_5a009270(this,uVar9);
    local_34 = CONCAT22(local_34._2_2_,(short)uVar5);
    *(short *)(param_1 + 2) = (short)uVar5;
    *(ushort *)((int)param_1 + 6) = *(ushort *)((int)param_1 + 6) | 0x4000;
  }
  else {
    local_34 = CONCAT22(local_34._2_2_,(short)param_1[2]);
  }
  if (local_30 != 0) {
    if ((local_1c & 0x8000) == 0) {
      uVar9 = FUN_5a00cf70((short)local_100,(short)local_14,(short)local_110);
      uVar5 = FUN_5a009270(this,uVar9);
      local_a0 = CONCAT22(local_a0._2_2_,(short)uVar5);
      *(short *)((int)param_1 + 10) = (short)uVar5;
      *(ushort *)((int)param_1 + 6) = *(ushort *)((int)param_1 + 6) | 0x8000;
    }
    else {
      local_a0 = CONCAT22(local_a0._2_2_,*(undefined2 *)((int)param_1 + 10));
    }
  }
  if (local_110 == 0) {
    local_f4 = *(float *)((local_a8 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) +
               (float)param_1[6];
    local_108 = *(float *)((local_a8 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) +
                (float)param_1[7];
    local_124 = *(float *)((local_a8 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) +
                (float)param_1[8];
    local_54 = *(float *)((local_a8 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) +
               (float)param_1[3];
    local_58 = *(float *)((local_a8 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) +
               (float)param_1[4];
    local_9c = *(float *)((local_a8 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) +
               (float)param_1[5];
  }
  else if (local_110 == 1) {
    local_f4 = *(float *)((local_a8 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) +
               (float)param_1[6];
    local_108 = *(float *)((local_a8 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) +
                (float)param_1[7];
    local_124 = *(float *)((local_a8 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) +
                (float)param_1[8];
    local_54 = local_f4 - (float)param_1[3];
    local_58 = local_108 - (float)param_1[4];
    local_9c = local_124 - (float)param_1[5];
    local_f4 = (float)param_1[3] + local_f4;
    local_108 = (float)param_1[4] + local_108;
    local_124 = (float)param_1[5] + local_124;
  }
  else {
    if (local_110 != 2) {
      FUN_5a00d140(local_98);
      return -0x7789fcdb;
    }
    local_f4 = *(float *)((local_a8 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) +
               (float)param_1[3];
    local_108 = *(float *)((local_a8 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) +
                (float)param_1[4];
    local_124 = *(float *)((local_a8 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) +
                (float)param_1[5];
    local_54 = *(float *)((local_a8 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) +
               (float)param_1[6];
    local_58 = *(float *)((local_a8 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) +
               (float)param_1[7];
    local_9c = *(float *)((local_a8 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) +
               (float)param_1[8];
  }
  local_50 = CONCAT22(local_50._2_2_,0xffff);
  local_120 = CONCAT22(local_120._2_2_,0xffff);
  local_48 = 0;
  local_60 = FUN_5a00d180((int)local_98);
  local_60 = local_60 + -1;
  if ((local_10 & 0xffff) == (local_fc & 0xffff)) {
    uVar5 = FUN_5a009270(this,(ushort)local_a4);
    uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (uVar5 & 0xffff) * 2);
    local_50 = CONCAT22(local_50._2_2_,uVar9);
    psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uVar5 & 0xffff) * 2);
    *psVar1 = *psVar1 + 1;
    *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) =
         *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2);
    *(ushort *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2) = uVar9;
    *(undefined4 *)((uint)uVar9 * 0x20 + 0xc + *(int *)((int)this + 0x18)) =
         *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_fc & 0xffff) * 0x20);
    *(undefined4 *)((uint)uVar9 * 0x20 + 0x10 + *(int *)((int)this + 0x18)) =
         *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_fc & 0xffff) * 0x20);
    *(undefined4 *)((uint)uVar9 * 0x20 + 0x14 + *(int *)((int)this + 0x18)) =
         *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_fc & 0xffff) * 0x20);
    *(undefined4 *)((uint)uVar9 * 0x20 + 0x18 + *(int *)((int)this + 0x18)) =
         *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_fc & 0xffff) * 0x20);
    *(undefined4 *)((uint)uVar9 * 0x20 + 0x1c + *(int *)((int)this + 0x18)) =
         *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_fc & 0xffff) * 0x20);
    local_10 = CONCAT22(local_10._2_2_,uVar9);
    puVar7 = (undefined4 *)FUN_5a00d2f0(local_98,local_48);
    local_16c = (ushort *)*puVar7;
    iVar4 = (int)local_16c - *(int *)((int)this + 0x14);
    local_168 = FUN_5a009270(this,(ushort)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 1) / 3));
    do {
      local_168 = local_168 & 0xffff;
      *local_16c = (short)local_50 - *(short *)(*(int *)((int)this + 0xc0) + local_168 * 2);
      local_48 = local_48 + 1;
      if (local_60 < local_48) {
        local_f8 = CONCAT22(local_f8._2_2_,(short)local_50);
        break;
      }
      puVar7 = (undefined4 *)FUN_5a00d2f0(local_98,local_48);
      local_16c = (ushort *)*puVar7;
      iVar4 = (int)local_16c - *(int *)((int)this + 0x14);
      local_168 = FUN_5a009270(this,(ushort)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 1) / 3));
    } while ((local_fc & 0xffff) -
             (uint)*(ushort *)(*(int *)((int)this + 0xc0) + (local_168 & 0xffff) * 2) ==
             (uint)*local_16c);
  }
  if ((local_30 != 0) && ((local_c & 0xffff) == (local_f8 & 0xffff))) {
    if (((local_c & 0xffff) == (local_fc & 0xffff)) && ((local_50 & 0xffff) != 0xffff)) {
      local_120 = CONCAT22(local_120._2_2_,(undefined2)local_50);
    }
    else {
      uVar5 = FUN_5a009270(this,(ushort)local_100);
      uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (uVar5 & 0xffff) * 2);
      local_120 = CONCAT22(local_120._2_2_,uVar9);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uVar5 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2);
      *(ushort *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2) = uVar9;
      *(undefined4 *)((uint)uVar9 * 0x20 + 0xc + *(int *)((int)this + 0x18)) =
           *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_c & 0xffff) * 0x20);
      *(undefined4 *)((uint)uVar9 * 0x20 + 0x10 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_c & 0xffff) * 0x20);
      *(undefined4 *)((uint)uVar9 * 0x20 + 0x14 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_c & 0xffff) * 0x20);
      *(undefined4 *)((uint)uVar9 * 0x20 + 0x18 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_c & 0xffff) * 0x20);
      *(undefined4 *)((uint)uVar9 * 0x20 + 0x1c + *(int *)((int)this + 0x18)) =
           *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_c & 0xffff) * 0x20);
    }
    local_f8 = CONCAT22(local_f8._2_2_,(undefined2)local_120);
    puVar7 = (undefined4 *)FUN_5a00d2f0(local_98,local_60);
    local_178 = (ushort *)*puVar7;
    iVar4 = (int)local_178 - *(int *)((int)this + 0x14);
    local_174 = FUN_5a009270(this,(ushort)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 1) / 3));
    do {
      local_174 = local_174 & 0xffff;
      *local_178 = (short)local_120 - *(short *)(*(int *)((int)this + 0xc0) + local_174 * 2);
      local_60 = local_60 + -1;
      if (local_60 < local_48) {
        if (local_60 < 0) {
          local_10 = CONCAT22(local_10._2_2_,(short)local_120);
        }
        break;
      }
      puVar7 = (undefined4 *)FUN_5a00d2f0(local_98,local_60);
      local_178 = (ushort *)*puVar7;
      iVar4 = (int)local_178 - *(int *)((int)this + 0x14);
      local_174 = FUN_5a009270(this,(ushort)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 1) / 3));
    } while ((local_c & 0xffff) -
             (uint)*(ushort *)(*(int *)((int)this + 0xc0) + (local_174 & 0xffff) * 2) ==
             (uint)*local_178);
  }
  local_f0 = CONCAT22(local_f0._2_2_,0xffff);
  if (local_30 == 0) {
    local_44 = CONCAT22(local_44._2_2_,0xffff);
    if ((local_1c & 0x380) == 0x100) {
      uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      *(ushort *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) = uVar9;
      *(float *)((uint)uVar9 * 0x20 + *(int *)((int)this + 0x18)) = local_f4;
      *(float *)((uint)uVar9 * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_108;
      *(float *)((uint)uVar9 * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_124;
      local_f0 = CONCAT22(local_f0._2_2_,uVar9);
    }
    else {
      uVar9 = (ushort)local_10;
      if ((local_1c & 0x380) != 0x180) {
        FUN_5a00d140(local_98);
        return -0x7789fcdb;
      }
    }
    local_11c = CONCAT22(local_11c._2_2_,uVar9);
  }
  else {
    uVar5 = local_1c & 0x380;
    if (uVar5 < 0x81) {
      if (uVar5 == 0x80) {
        local_11c = CONCAT22(local_11c._2_2_,(ushort)local_10);
        uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2);
        local_44 = CONCAT22(local_44._2_2_,uVar9);
        psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2);
        *psVar1 = *psVar1 + 1;
        *(ushort *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) = uVar9;
        *(float *)((uint)uVar9 * 0x20 + *(int *)((int)this + 0x18)) = local_f4;
        *(float *)((uint)uVar9 * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_108;
        *(float *)((uint)uVar9 * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_124;
        local_f0 = CONCAT22(local_f0._2_2_,uVar9);
      }
      else {
        if (uVar5 != 0) goto LAB_5a00aa75;
        uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
        local_11c = CONCAT22(local_11c._2_2_,uVar9);
        psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
        *psVar1 = *psVar1 + 1;
        *(float *)((uint)uVar9 * 0x20 + *(int *)((int)this + 0x18)) = local_f4;
        *(float *)((uint)uVar9 * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_108;
        *(float *)((uint)uVar9 * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_124;
        local_f0 = CONCAT22(local_f0._2_2_,uVar9);
        uVar3 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2);
        local_44 = CONCAT22(local_44._2_2_,uVar3);
        psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2);
        *psVar1 = *psVar1 + 1;
        *(float *)((uint)uVar3 * 0x20 + *(int *)((int)this + 0x18)) = local_f4;
        *(float *)((uint)uVar3 * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_108;
        *(float *)((uint)uVar3 * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_124;
        *(ushort *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) = uVar3;
        *(ushort *)(*(int *)((int)this + 0xd4) + (uint)uVar3 * 2) = uVar9;
      }
    }
    else {
      if (uVar5 < 0x181) {
        if (uVar5 != 0x180) {
          if (uVar5 != 0x100) goto LAB_5a00aa75;
          uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
          local_11c = CONCAT22(local_11c._2_2_,uVar9);
          psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
          *psVar1 = *psVar1 + 1;
          *(ushort *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) = uVar9;
          *(float *)((uint)uVar9 * 0x20 + *(int *)((int)this + 0x18)) = local_f4;
          *(float *)((uint)uVar9 * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_108;
          *(float *)((uint)uVar9 * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_124;
          local_f0 = CONCAT22(local_f0._2_2_,uVar9);
          local_44 = CONCAT22(local_44._2_2_,(undefined2)local_f8);
          goto LAB_5a00ab3d;
        }
      }
      else {
        if (uVar5 < 0x281) {
          if (uVar5 == 0x280) {
            local_11c = CONCAT22(local_11c._2_2_,(ushort)local_10);
            local_44 = CONCAT22(local_44._2_2_,(ushort)local_10);
          }
          else {
            if (uVar5 != 0x200) {
LAB_5a00aa75:
              FUN_5a00d140(local_98);
              return -0x7789fcdb;
            }
            uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
            local_11c = CONCAT22(local_11c._2_2_,uVar9);
            psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
            *psVar1 = *psVar1 + 1;
            *(ushort *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) = uVar9;
            *(float *)((uint)uVar9 * 0x20 + *(int *)((int)this + 0x18)) = local_f4;
            *(float *)((uint)uVar9 * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_108;
            *(float *)((uint)uVar9 * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_124;
            local_f0 = CONCAT22(local_f0._2_2_,uVar9);
            local_44 = CONCAT22(local_44._2_2_,uVar9);
          }
          goto LAB_5a00ab3d;
        }
        if (uVar5 == 0x300) {
          local_11c = CONCAT22(local_11c._2_2_,(undefined2)local_f8);
          local_44 = CONCAT22(local_44._2_2_,(undefined2)local_f8);
          goto LAB_5a00ab3d;
        }
        if (uVar5 != 0x380) goto LAB_5a00aa75;
      }
      local_11c = CONCAT22(local_11c._2_2_,(ushort)local_10);
      local_44 = CONCAT22(local_44._2_2_,(undefined2)local_f8);
    }
  }
LAB_5a00ab3d:
  if (local_30 == 0) {
    local_40 = CONCAT22(local_40._2_2_,0xffff);
    if ((local_1c & 0x70) == 0x20) {
      uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      *(float *)((uint)uVar9 * 0x20 + *(int *)((int)this + 0x18)) = local_54;
      *(float *)((uint)uVar9 * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_58;
      *(float *)((uint)uVar9 * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_9c;
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2);
      *(ushort *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2) = uVar9;
    }
    else {
      uVar9 = (ushort)local_fc;
      if ((local_1c & 0x70) != 0x30) {
        FUN_5a00d140(local_98);
        return -0x7789fcdb;
      }
    }
    local_118 = CONCAT22(local_118._2_2_,uVar9);
  }
  else {
    switch(local_1c & 0x70) {
    case 0:
      uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      local_118 = CONCAT22(local_118._2_2_,uVar9);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      uVar3 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2);
      local_40 = CONCAT22(local_40._2_2_,uVar3);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2);
      *(ushort *)(*(int *)((int)this + 0xd4) + (uint)uVar3 * 2) = uVar9;
      *(ushort *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2) = uVar3;
      break;
    case 0x10:
      local_118 = CONCAT22(local_118._2_2_,(ushort)local_fc);
      uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2);
      local_40 = CONCAT22(local_40._2_2_,uVar9);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2);
      *(ushort *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2) = uVar9;
      break;
    case 0x20:
      uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      local_118 = CONCAT22(local_118._2_2_,uVar9);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2);
      *(ushort *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2) = uVar9;
      local_40 = CONCAT22(local_40._2_2_,(undefined2)local_c);
      break;
    case 0x30:
    case 0x70:
      local_118 = CONCAT22(local_118._2_2_,(ushort)local_fc);
      local_40 = CONCAT22(local_40._2_2_,(undefined2)local_c);
      break;
    case 0x40:
      uVar9 = *(ushort *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      local_118 = CONCAT22(local_118._2_2_,uVar9);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2);
      *(ushort *)(*(int *)((int)this + 0xd4) + (local_a8 & 0xffff) * 2) = uVar9;
      local_40 = CONCAT22(local_40._2_2_,uVar9);
      break;
    case 0x50:
      local_118 = CONCAT22(local_118._2_2_,(ushort)local_fc);
      local_40 = CONCAT22(local_40._2_2_,(ushort)local_fc);
      break;
    case 0x60:
      local_118 = CONCAT22(local_118._2_2_,(undefined2)local_c);
      local_40 = CONCAT22(local_40._2_2_,(undefined2)local_c);
      break;
    default:
      FUN_5a00d140(local_98);
      return -0x7789fcdb;
    }
  }
  uVar5 = local_1c & 0xc00;
  if (uVar5 == 0) {
    uVar5 = FUN_5a009270(this,(ushort)local_a4);
    local_114 = CONCAT22(local_114._2_2_,
                         *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2) +
                         *(short *)((local_a4 & 0xffff) * 6 + *(int *)((int)this + 0x10) +
                                   local_24 * 2));
  }
  else if (uVar5 == 0x400) {
    sVar2 = *(short *)((local_4c & 0xffff) * 6 + ((int)(local_10c + 1) % 3) * 2 +
                      *(int *)((int)this + 0x10));
    uVar5 = FUN_5a009270(this,(ushort)local_4c);
    local_114 = CONCAT22(local_114._2_2_,
                         sVar2 + *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2));
  }
  else {
    if (uVar5 != 0x800) {
      FUN_5a00d140(local_98);
      return -0x7789fcdb;
    }
    local_114 = CONCAT22(local_114._2_2_,
                         *(undefined2 *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2));
    psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_34 & 0xffff) * 2);
    *psVar1 = *psVar1 + 1;
    if ((local_a4 & 0xffff) == 0xffff) {
      sVar2 = *(short *)((local_4c & 0xffff) * 6 + ((int)(local_10c + 1) % 3) * 2 +
                        *(int *)((int)this + 0x10));
      uVar5 = FUN_5a009270(this,(ushort)local_4c);
      uVar9 = sVar2 + *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2);
    }
    else {
      uVar5 = FUN_5a009270(this,(ushort)local_a4);
      uVar9 = *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2) +
              *(short *)((local_a4 & 0xffff) * 6 + *(int *)((int)this + 0x10) + local_24 * 2);
    }
    *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_114 & 0xffff) * 2) =
         *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2);
    *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) = (undefined2)local_114;
    *(undefined4 *)((local_114 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) =
         *(undefined4 *)(*(int *)((int)this + 0x18) + (uint)uVar9 * 0x20);
    *(undefined4 *)((local_114 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) =
         *(undefined4 *)(*(int *)((int)this + 0x18) + 4 + (uint)uVar9 * 0x20);
    *(undefined4 *)((local_114 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) =
         *(undefined4 *)(*(int *)((int)this + 0x18) + 8 + (uint)uVar9 * 0x20);
  }
  if (local_30 == 0) {
    local_3c = CONCAT22(local_3c._2_2_,0xffff);
  }
  else {
    uVar5 = local_1c & 0x3000;
    if (uVar5 == 0) {
      sVar2 = *(short *)((local_100 & 0xffff) * 6 + ((int)(local_128 + 1) % 3) * 2 +
                        *(int *)((int)this + 0x10));
      uVar5 = FUN_5a009270(this,(ushort)local_100);
      local_3c = CONCAT22(local_3c._2_2_,
                          sVar2 + *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2));
    }
    else if (uVar5 == 0x1000) {
      sVar2 = *(short *)((local_14 & 0xffff) * 6 + ((int)(local_28 + 2) % 3) * 2 +
                        *(int *)((int)this + 0x10));
      uVar5 = FUN_5a009270(this,(ushort)local_14);
      local_3c = CONCAT22(local_3c._2_2_,
                          sVar2 + *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2));
    }
    else {
      if (uVar5 != 0x2000) {
        FUN_5a00d140(local_98);
        return -0x7789fcdb;
      }
      local_3c = CONCAT22(local_3c._2_2_,
                          *(undefined2 *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2));
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (local_a0 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      sVar2 = *(short *)((local_100 & 0xffff) * 6 + ((int)(local_128 + 1) % 3) * 2 +
                        *(int *)((int)this + 0x10));
      uVar5 = FUN_5a009270(this,(ushort)local_100);
      uVar9 = sVar2 + *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2);
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_3c & 0xffff) * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2);
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) = (undefined2)local_3c;
      *(undefined4 *)((local_3c & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)(*(int *)((int)this + 0x18) + (uint)uVar9 * 0x20);
      *(undefined4 *)((local_3c & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)(*(int *)((int)this + 0x18) + 4 + (uint)uVar9 * 0x20);
      *(undefined4 *)((local_3c & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)(*(int *)((int)this + 0x18) + 8 + (uint)uVar9 * 0x20);
    }
  }
  if (*(char *)(*(int *)((int)this + 0xec) + *(int *)((int)this + 0x164)) == '\0') {
    uVar9 = *(ushort *)(*(int *)((int)this + 0xb8) + (local_34 & 0xffff) * 2);
    psVar1 = (short *)(*(int *)((int)this + 0xb8) + (local_34 & 0xffff) * 2);
    *psVar1 = *psVar1 + 1;
    *(ushort *)(*(int *)((int)this + 0x16c) + *(int *)((int)this + 0xec) * 2) = uVar9;
    if (*(int *)((int)this + 0x160) != 0) {
      *(uint *)(*(int *)((int)this + 0x160) + *(int *)((int)this + 0x174) * 4) = (uint)uVar9;
      *(int *)((int)this + 0x174) = *(int *)((int)this + 0x174) + 1;
    }
    if (local_30 != 0) {
      uVar3 = *(ushort *)(*(int *)((int)this + 0xb8) + (local_a0 & 0xffff) * 2);
      local_5c = CONCAT22(local_5c._2_2_,uVar3);
      psVar1 = (short *)(*(int *)((int)this + 0xb8) + (local_a0 & 0xffff) * 2);
      *psVar1 = *psVar1 + 1;
      *(ushort *)(*(int *)((int)this + 0x170) + *(int *)((int)this + 0xec) * 2) = uVar3;
      if (*(int *)((int)this + 0x160) != 0) {
        *(uint *)(*(int *)((int)this + 0x160) + *(int *)((int)this + 0x174) * 4) = (uint)uVar3;
        *(int *)((int)this + 0x174) = *(int *)((int)this + 0x174) + 1;
      }
    }
    *(undefined1 *)(*(int *)((int)this + 0xec) + *(int *)((int)this + 0x164)) = 1;
  }
  else {
    uVar9 = *(ushort *)(*(int *)((int)this + 0x16c) + *(int *)((int)this + 0xec) * 2);
    if (local_30 != 0) {
      local_5c = CONCAT22(local_5c._2_2_,
                          *(undefined2 *)
                           (*(int *)((int)this + 0x170) + *(int *)((int)this + 0xec) * 2));
    }
  }
  _local_38 = CONCAT22(uStack_36,uVar9);
  psVar1 = (short *)(*(int *)((int)this + 0xbc) + (local_34 & 0xffff) * 2);
  *psVar1 = *psVar1 + 1;
  if (local_30 == 0) {
    local_5c = CONCAT22(local_5c._2_2_,0xffff);
    *(int *)((int)this + 0xf4) = *(int *)((int)this + 0xf4) + 1;
  }
  else {
    psVar1 = (short *)(*(int *)((int)this + 0xbc) + (local_a0 & 0xffff) * 2);
    *psVar1 = *psVar1 + 1;
    *(int *)((int)this + 0xf4) = *(int *)((int)this + 0xf4) + 2;
  }
  *(short *)(*(int *)((int)this + 0x10) + (uint)uVar9 * 6) =
       (short)local_118 - *(short *)(*(int *)((int)this + 0xc0) + (local_34 & 0xffff) * 2);
  *(short *)(*(int *)((int)this + 0x10) + 2 + (uint)uVar9 * 6) =
       (short)local_11c - *(short *)(*(int *)((int)this + 0xc0) + (local_34 & 0xffff) * 2);
  *(short *)(*(int *)((int)this + 0x10) + 4 + (uint)uVar9 * 6) =
       (short)local_114 - *(short *)(*(int *)((int)this + 0xc0) + (local_34 & 0xffff) * 2);
  if ((local_4c & 0xffff) != 0xffff) {
    *(ushort *)
     ((local_4c & 0xffff) * 6 + ((int)(local_10c + 2) % 3) * 2 + *(int *)((int)this + 0xd8)) = uVar9
    ;
  }
  if ((local_a4 & 0xffff) != 0xffff) {
    *(ushort *)
     ((local_a4 & 0xffff) * 6 + ((int)(local_18 + 1) % 3) * 2 + *(int *)((int)this + 0xd8)) = uVar9;
  }
  *(undefined2 *)(*(int *)((int)this + 0xd8) + (uint)uVar9 * 6) = (undefined2)local_a4;
  *(undefined2 *)(*(int *)((int)this + 0xd8) + 2 + (uint)uVar9 * 6) = (undefined2)local_4c;
  *(undefined2 *)(*(int *)((int)this + 0xd8) + 4 + (uint)uVar9 * 6) = (undefined2)local_5c;
  if (local_30 != 0) {
    *(short *)(*(int *)((int)this + 0x10) + (local_5c & 0xffff) * 6) =
         (short)local_40 - *(short *)(*(int *)((int)this + 0xc0) + (local_a0 & 0xffff) * 2);
    *(short *)(*(int *)((int)this + 0x10) + 2 + (local_5c & 0xffff) * 6) =
         (short)local_3c - *(short *)(*(int *)((int)this + 0xc0) + (local_a0 & 0xffff) * 2);
    *(short *)(*(int *)((int)this + 0x10) + 4 + (local_5c & 0xffff) * 6) =
         (short)local_44 - *(short *)(*(int *)((int)this + 0xc0) + (local_a0 & 0xffff) * 2);
    if ((local_100 & 0xffff) != 0xffff) {
      *(undefined2 *)
       ((local_100 & 0xffff) * 6 + ((int)(local_128 + 2) % 3) * 2 + *(int *)((int)this + 0xd8)) =
           (undefined2)local_5c;
    }
    if ((local_14 & 0xffff) != 0xffff) {
      *(undefined2 *)
       ((local_14 & 0xffff) * 6 + ((int)(local_28 + 1) % 3) * 2 + *(int *)((int)this + 0xd8)) =
           (undefined2)local_5c;
    }
    *(undefined2 *)(*(int *)((int)this + 0xd8) + (local_5c & 0xffff) * 6) = (undefined2)local_100;
    *(ushort *)(*(int *)((int)this + 0xd8) + 2 + (local_5c & 0xffff) * 6) = uVar9;
    *(undefined2 *)(*(int *)((int)this + 0xd8) + 4 + (local_5c & 0xffff) * 6) = (undefined2)local_14
    ;
  }
  if ((local_50 & 0xffff) != 0xffff) {
    FUN_5a00cfe0(this,(ushort)local_50);
    *(float *)((local_50 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) = local_f4;
    *(float *)((local_50 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_108;
    *(float *)((local_50 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_124;
    if ((local_f0 & 0xffff) == 0xffff) {
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_50 & 0xffff) * 2) = (undefined2)local_50;
      local_f0 = CONCAT22(local_f0._2_2_,(undefined2)local_50);
    }
    else {
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_50 & 0xffff) * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_f0 & 0xffff) * 2);
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_f0 & 0xffff) * 2) = (undefined2)local_50;
    }
  }
  if ((local_120 & 0xffff) != 0xffff) {
    FUN_5a00cfe0(this,(ushort)local_120);
    *(float *)((local_120 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) = local_f4;
    *(float *)((local_120 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_108;
    *(float *)((local_120 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_124;
    if ((local_f0 & 0xffff) == 0xffff) {
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_120 & 0xffff) * 2) = (undefined2)local_120
      ;
      local_f0 = CONCAT22(local_f0._2_2_,(undefined2)local_120);
    }
    else {
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_120 & 0xffff) * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_f0 & 0xffff) * 2);
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_f0 & 0xffff) * 2) = (undefined2)local_120;
    }
  }
  local_ec = CONCAT22(local_ec._2_2_,0xffff);
  for (; local_48 <= local_60; local_48 = local_48 + 1) {
    puVar7 = (undefined4 *)FUN_5a00d2f0(local_98,local_48);
    psVar1 = (short *)*puVar7;
    iVar4 = (int)psVar1 - *(int *)((int)this + 0x14);
    uVar5 = FUN_5a009270(this,(ushort)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 1) / 3));
    uVar9 = *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2) + *psVar1;
    if ((uint)uVar9 != (local_ec & 0xffff)) {
      FUN_5a00cfe0(this,uVar9);
      *(float *)(*(int *)((int)this + 0x18) + (uint)uVar9 * 0x20) = local_f4;
      *(float *)(*(int *)((int)this + 0x18) + 4 + (uint)uVar9 * 0x20) = local_108;
      *(float *)(*(int *)((int)this + 0x18) + 8 + (uint)uVar9 * 0x20) = local_124;
      if ((local_f0 & 0xffff) == 0xffff) {
        *(ushort *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) = uVar9;
        local_f0 = CONCAT22(local_f0._2_2_,uVar9);
      }
      else {
        *(undefined2 *)(*(int *)((int)this + 0xd4) + (uint)uVar9 * 2) =
             *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_f0 & 0xffff) * 2);
        *(ushort *)(*(int *)((int)this + 0xd4) + (local_f0 & 0xffff) * 2) = uVar9;
      }
    }
    local_ec = CONCAT22(local_ec._2_2_,uVar9);
  }
  local_8 = CONCAT22(local_8._2_2_,(undefined2)local_118);
  do {
    *(float *)((local_8 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) = local_54;
    *(float *)((local_8 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_58;
    *(float *)((local_8 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_9c;
    uVar9 = *(ushort *)(*(int *)((int)this + 0xd4) + (local_8 & 0xffff) * 2);
    local_8 = CONCAT22(local_8._2_2_,uVar9);
  } while ((local_118 & 0xffff) != (uint)uVar9);
  if (local_30 != 0) {
    puVar7 = (undefined4 *)((local_44 & 0xffff) * 0x20 + *(int *)((int)this + 0x18));
    puVar10 = local_e8;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar10 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    }
    puVar7 = (undefined4 *)((local_40 & 0xffff) * 0x20 + *(int *)((int)this + 0x18));
    puVar10 = local_c8;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar10 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    }
  }
  local_20 = 0;
  bVar11 = (local_1c & 0x80) == 0;
  bVar12 = (local_1c & 0x10) == 0;
  if ((bVar11) && (bVar12)) {
    local_20 = 1;
    FUN_5a00cdc0((local_11c & 0xffff) * 0x20 + *(int *)((int)this + 0x18),param_1 + 9);
    iVar4 = local_20 * 5;
    local_20 = local_20 + 1;
    FUN_5a00cdc0((local_118 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),param_1 + iVar4 + 9);
  }
  else if (local_110 == 0) {
    if (bVar11) {
      *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0xc + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0xc + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0x10 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0x10 + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0x14 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0x14 + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0x18 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0x18 + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0x1c + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0x1c + *(int *)((int)this + 0x18));
    }
    local_20 = 1;
    local_234 = local_118;
    if (!bVar11) {
      local_234 = local_11c;
    }
    local_234 = local_234 & 0xffff;
    FUN_5a00cd50((local_118 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),
                 *(int *)((int)this + 0x18) + local_234 * 0x20,(float *)(param_1 + 9));
  }
  else if (local_110 == 1) {
    pfVar8 = (float *)(param_1 + 9);
    if (bVar12) {
      iVar4 = (local_11c & 0xffff) * 0x20 + *(int *)((int)this + 0x18);
      FUN_5a008ef0((local_118 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),iVar4,pfVar8);
      FUN_5a00cd50((local_11c & 0xffff) * 0x20 + *(int *)((int)this + 0x18),iVar4,pfVar8);
    }
    else {
      iVar4 = (local_118 & 0xffff) * 0x20 + *(int *)((int)this + 0x18);
      FUN_5a00cd50((local_11c & 0xffff) * 0x20 + *(int *)((int)this + 0x18),iVar4,pfVar8);
      FUN_5a008ef0((local_118 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),iVar4,pfVar8);
    }
    local_20 = local_20 + 1;
  }
  else {
    if (local_110 != 2) {
      FUN_5a00d140(local_98);
      return -0x7789fcdb;
    }
    if (bVar12) {
      *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0xc + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0xc + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0x10 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0x10 + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0x14 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0x14 + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0x18 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0x18 + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_118 & 0xffff) * 0x20 + 0x1c + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_11c & 0xffff) * 0x20 + 0x1c + *(int *)((int)this + 0x18));
    }
    local_20 = 1;
    local_22c = local_11c;
    if (!bVar12) {
      local_22c = local_118;
    }
    local_22c = local_22c & 0xffff;
    FUN_5a00cd50((local_11c & 0xffff) * 0x20 + *(int *)((int)this + 0x18),
                 *(int *)((int)this + 0x18) + local_22c * 0x20,(float *)(param_1 + 9));
  }
  if (local_30 != 0) {
    bVar11 = (local_1c & 0x100) == 0;
    bVar12 = (local_1c & 0x20) == 0;
    bVar13 = (local_1c & 0x200) == 0;
    bVar14 = (local_1c & 0x40) == 0;
    if ((bVar11) && (bVar12)) {
      if (bVar13) {
        iVar4 = local_20 * 5;
        local_20 = local_20 + 1;
        FUN_5a00cdc0((local_44 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),param_1 + iVar4 + 9);
      }
      if (bVar14) {
        iVar4 = local_20 * 5;
        local_20 = local_20 + 1;
        FUN_5a00cdc0((local_40 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),param_1 + iVar4 + 9);
      }
    }
    else if (local_110 == 0) {
      if ((bVar13) && (bVar11)) {
        *(undefined4 *)((local_44 & 0xffff) * 0x20 + 0xc + *(int *)((int)this + 0x18)) = local_c8[3]
        ;
        *(undefined4 *)((local_44 & 0xffff) * 0x20 + 0x10 + *(int *)((int)this + 0x18)) = local_b8;
        *(undefined4 *)((local_44 & 0xffff) * 0x20 + 0x14 + *(int *)((int)this + 0x18)) = local_b4;
        *(undefined4 *)((local_44 & 0xffff) * 0x20 + 0x18 + *(int *)((int)this + 0x18)) = local_b0;
        *(undefined4 *)((local_44 & 0xffff) * 0x20 + 0x1c + *(int *)((int)this + 0x18)) = local_ac;
      }
      if (bVar14) {
        if (bVar11) {
          local_1fc = local_c8;
        }
        else {
          local_1fc = local_e8;
        }
        iVar4 = local_20 * 5;
        local_20 = local_20 + 1;
        FUN_5a00cd50((local_40 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),(int)local_1fc,
                     (float *)(param_1 + iVar4 + 9));
      }
    }
    else if (local_110 == 1) {
      pfVar8 = (float *)(param_1 + local_20 * 5 + 9);
      if (bVar12) {
        if (bVar14) {
          FUN_5a008ef0((local_40 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),(int)local_e8,pfVar8)
          ;
        }
        if (bVar13) {
          FUN_5a00cd50((local_44 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),(int)local_e8,pfVar8)
          ;
        }
      }
      else {
        if (bVar13) {
          FUN_5a00cd50((local_44 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),(int)local_c8,pfVar8)
          ;
        }
        if (bVar14) {
          FUN_5a008ef0((local_40 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),(int)local_c8,pfVar8)
          ;
        }
      }
      if ((bVar13) || (bVar14)) {
        local_20 = local_20 + 1;
      }
    }
    else {
      if (local_110 != 2) {
        FUN_5a00d140(local_98);
        return -0x7789fcdb;
      }
      if ((bVar14) && (bVar12)) {
        *(undefined4 *)((local_40 & 0xffff) * 0x20 + 0xc + *(int *)((int)this + 0x18)) = local_e8[3]
        ;
        *(undefined4 *)((local_40 & 0xffff) * 0x20 + 0x10 + *(int *)((int)this + 0x18)) = local_d8;
        *(undefined4 *)((local_40 & 0xffff) * 0x20 + 0x14 + *(int *)((int)this + 0x18)) = local_d4;
        *(undefined4 *)((local_40 & 0xffff) * 0x20 + 0x18 + *(int *)((int)this + 0x18)) = local_d0;
        *(undefined4 *)((local_40 & 0xffff) * 0x20 + 0x1c + *(int *)((int)this + 0x18)) = local_cc;
      }
      if (bVar13) {
        if (bVar12) {
          local_1f8 = local_e8;
        }
        else {
          local_1f8 = local_c8;
        }
        iVar4 = local_20 * 5;
        local_20 = local_20 + 1;
        FUN_5a00cd50((local_44 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),(int)local_1f8,
                     (float *)(param_1 + iVar4 + 9));
      }
    }
  }
  if ((local_1c & 0x800) != 0) {
    iVar4 = local_20 * 5;
    local_20 = local_20 + 1;
    FUN_5a00cdc0((local_114 & 0xffff) * 0x20 + *(int *)((int)this + 0x18),param_1 + iVar4 + 9);
  }
  if ((local_1c & 0x2000) != 0) {
    iVar4 = local_20 * 5;
    local_20 = local_20 + 1;
    FUN_5a00cdc0((local_3c & 0xffff) * 0x20 + *(int *)((int)this + 0x18),param_1 + iVar4 + 9);
  }
  FUN_5a00d140(local_98);
  return 0;
}


