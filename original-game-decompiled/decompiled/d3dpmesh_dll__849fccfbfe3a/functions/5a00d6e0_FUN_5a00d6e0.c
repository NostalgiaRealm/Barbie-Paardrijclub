
/* ==== FUN_5a00d6e0 @ 5a00d6e0 ==== 
 * signature: int __thiscall FUN_5a00d6e0(void * this, int param_1)
 * body: 5a00d6e0-5a00f1ce
 * note: Analyst-recovered code range 5a00ee03-5a00ee07; original bytes unchanged. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP occupies exactly five bytes after an existing unconditional JMP; its target is already in the same function. Preserve this compiled unreachable branch in the owner body.
 */

/* Analyst-recovered code range 5a00ee03-5a00ee07; original bytes unchanged. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP
   occupies exactly five bytes after an existing unconditional JMP; its target is already in the
   same function. Preserve this compiled unreachable branch in the owner body. */

int __thiscall FUN_5a00d6e0(void *this,int param_1)

{
  short *psVar1;
  short sVar2;
  bool bVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  ushort uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined2 local_198 [2];
  int local_194;
  ushort local_190;
  undefined2 uStack_18e;
  ushort local_18c;
  undefined2 uStack_18a;
  ushort local_188;
  undefined2 uStack_186;
  ushort local_184;
  undefined2 uStack_182;
  ushort local_180;
  undefined2 uStack_17e;
  ushort local_17c;
  undefined2 uStack_17a;
  ushort local_178;
  undefined2 uStack_176;
  ushort local_174;
  undefined2 uStack_172;
  undefined1 local_170 [12];
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  uint local_13c;
  uint local_138;
  int local_134;
  ushort *local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  short local_120;
  float local_11c;
  uint local_118;
  uint local_114;
  int local_110 [9];
  uint local_ec;
  float local_e8;
  uint local_e4;
  undefined4 local_e0;
  ushort local_dc;
  undefined2 uStack_da;
  float local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  undefined4 local_c8 [4];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8 [4];
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  int local_7c;
  ushort *local_78;
  float local_74;
  int local_70;
  float local_6c;
  uint local_68;
  float local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  short local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  ushort *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_28 = (uint)*(ushort *)(param_1 + 6);
  local_ec = (local_28 & 0xc) >> 2;
  local_e0 = 1;
  bVar3 = *(ushort *)(param_1 + 4) < 2;
  if (bVar3) {
    psVar1 = (short *)(*(int *)((int)this + 0xbc) + (uint)*(ushort *)(param_1 + 8) * 2);
    *psVar1 = *psVar1 + -1;
    uVar4 = *(ushort *)(*(int *)((int)this + 0x16c) + *(int *)((int)this + 0xec) * 2);
    local_80 = CONCAT22(local_80._2_2_,0xffff);
    *(int *)((int)this + 0xf4) = *(int *)((int)this + 0xf4) + -1;
  }
  else {
    psVar1 = (short *)(*(int *)((int)this + 0xbc) + (uint)*(ushort *)(param_1 + 8) * 2);
    *psVar1 = *psVar1 + -1;
    psVar1 = (short *)(*(int *)((int)this + 0xbc) + (uint)*(ushort *)(param_1 + 10) * 2);
    *psVar1 = *psVar1 + -1;
    local_80 = CONCAT22(local_80._2_2_,
                        *(undefined2 *)
                         (*(int *)((int)this + 0x170) + *(int *)((int)this + 0xec) * 2));
    uVar4 = *(ushort *)(*(int *)((int)this + 0x16c) + *(int *)((int)this + 0xec) * 2);
    *(int *)((int)this + 0xf4) = *(int *)((int)this + 0xf4) + -2;
  }
  local_34 = (uint)!bVar3;
  local_50 = CONCAT22(local_50._2_2_,uVar4);
  uVar8 = *(short *)(*(int *)((int)this + 0xc0) + (uint)*(ushort *)(param_1 + 8) * 2) +
          *(short *)(*(int *)((int)this + 0x10) + (uint)uVar4 * 6);
  local_128 = CONCAT22(local_128._2_2_,uVar8);
  local_124 = CONCAT22(local_124._2_2_,
                       *(short *)(*(int *)((int)this + 0xc0) + (uint)*(ushort *)(param_1 + 8) * 2) +
                       *(short *)(*(int *)((int)this + 0x10) + 2 + (uint)uVar4 * 6));
  local_120 = *(short *)(*(int *)((int)this + 0xc0) + (uint)*(ushort *)(param_1 + 8) * 2) +
              *(short *)(*(int *)((int)this + 0x10) + 4 + (uint)uVar4 * 6);
  if (local_34 == 0) {
    local_4c = CONCAT22(local_4c._2_2_,0xffff);
    local_48 = CONCAT22(local_48._2_2_,0xffff);
    local_44 = -1;
  }
  else {
    local_4c = CONCAT22(local_4c._2_2_,
                        *(short *)(*(int *)((int)this + 0xc0) + (uint)*(ushort *)(param_1 + 10) * 2)
                        + *(short *)(*(int *)((int)this + 0x10) + (local_80 & 0xffff) * 6));
    local_48 = CONCAT22(local_48._2_2_,
                        *(short *)(*(int *)((int)this + 0xc0) + (uint)*(ushort *)(param_1 + 10) * 2)
                        + *(short *)(*(int *)((int)this + 0x10) + 4 + (local_80 & 0xffff) * 6));
    local_44 = *(short *)(*(int *)((int)this + 0xc0) + (uint)*(ushort *)(param_1 + 10) * 2) +
               *(short *)(*(int *)((int)this + 0x10) + 2 + (local_80 & 0xffff) * 6);
  }
  uVar4 = FUN_5a008c00(this,uVar8);
  local_88 = CONCAT22(local_88._2_2_,uVar4);
  uVar4 = FUN_5a008c00(this,(ushort)local_124);
  _local_dc = CONCAT22(uStack_da,uVar4);
  local_d8 = *(float *)((uint)uVar4 * 0x20 + *(int *)((int)this + 0x18));
  local_e8 = *(float *)((uint)uVar4 * 0x20 + 4 + *(int *)((int)this + 0x18));
  local_11c = *(float *)((uint)uVar4 * 0x20 + 8 + *(int *)((int)this + 0x18));
  sVar2 = *(short *)(*(int *)((int)this + 0xd8) + 2 + (local_50 & 0xffff) * 6);
  local_5c = CONCAT22(local_5c._2_2_,sVar2);
  local_84 = CONCAT22(local_84._2_2_,
                      *(undefined2 *)(*(int *)((int)this + 0xd8) + (local_50 & 0xffff) * 6));
  if (sVar2 == -1) {
    local_d0 = CONCAT22(local_d0._2_2_,0xffff);
  }
  else {
    FUN_5a0090e0(this,(ushort)local_88,local_5c,&local_24,(short *)&local_d0);
  }
  if ((local_84 & 0xffff) == 0xffff) {
    local_10 = CONCAT22(local_10._2_2_,0xffff);
  }
  else {
    FUN_5a0091f0(this,(ushort)_local_dc,local_84,&local_14,&local_30,(int *)&local_20);
    uVar5 = FUN_5a009270(this,(ushort)local_84);
    local_2c = CONCAT22(local_2c._2_2_,(short)uVar5);
    local_10 = CONCAT22(local_10._2_2_,
                        *(short *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2) + *local_20);
  }
  if (local_34 == 0) {
    local_d4 = CONCAT22(local_d4._2_2_,0xffff);
    local_18 = CONCAT22(local_18._2_2_,0xffff);
    local_cc = CONCAT22(local_cc._2_2_,0xffff);
    local_c = CONCAT22(local_c._2_2_,0xffff);
  }
  else {
    sVar2 = *(short *)(*(int *)((int)this + 0xd8) + (local_80 & 0xffff) * 6);
    local_d4 = CONCAT22(local_d4._2_2_,sVar2);
    local_18 = CONCAT22(local_18._2_2_,
                        *(undefined2 *)(*(int *)((int)this + 0xd8) + 4 + (local_80 & 0xffff) * 6));
    if (sVar2 == -1) {
      local_cc = CONCAT22(local_cc._2_2_,0xffff);
    }
    else {
      FUN_5a008fb0(this,(ushort)_local_dc,local_d4,&local_118,(short *)&local_cc);
    }
    if ((local_18 & 0xffff) == 0xffff) {
      local_c = CONCAT22(local_c._2_2_,0xffff);
    }
    else {
      FUN_5a009040(this,(ushort)local_88,local_18,&local_68,(short *)&local_c);
    }
  }
  if (((local_d0 & 0xffff) == (local_128 & 0xffff)) && ((local_10 & 0xffff) == (local_124 & 0xffff))
     ) {
    local_40 = 1;
  }
  else {
    local_40 = 0;
  }
  if (((local_c & 0xffff) == (local_4c & 0xffff)) && ((local_cc & 0xffff) == (local_48 & 0xffff))) {
    local_7c = 1;
  }
  else {
    local_7c = 0;
  }
  if ((local_5c & 0xffff) != 0xffff) {
    *(undefined2 *)((local_5c & 0xffff) * 6 + *(int *)((int)this + 0xd8) + local_24 * 2) =
         (undefined2)local_84;
  }
  if ((local_84 & 0xffff) != 0xffff) {
    *(undefined2 *)
     ((local_84 & 0xffff) * 6 + ((int)(local_14 + 1) % 3) * 2 + *(int *)((int)this + 0xd8)) =
         (undefined2)local_5c;
  }
  if ((local_d4 & 0xffff) != 0xffff) {
    *(undefined2 *)
     ((local_d4 & 0xffff) * 6 + ((int)(local_118 + 2) % 3) * 2 + *(int *)((int)this + 0xd8)) =
         (undefined2)local_18;
  }
  if ((local_18 & 0xffff) != 0xffff) {
    *(undefined2 *)((local_18 & 0xffff) * 6 + *(int *)((int)this + 0xd8) + local_68 * 2) =
         (undefined2)local_d4;
  }
  local_58 = CONCAT22(local_58._2_2_,(undefined2)local_84);
  local_e4 = CONCAT22(local_e4._2_2_,(undefined2)local_d4);
  local_1c = local_14;
  local_3c = local_30;
  local_114 = local_118;
  local_78 = local_20;
  if (local_40 != 0) {
    do {
      *local_78 = (short)local_d0 - *(short *)(*(int *)((int)this + 0xc0) + (local_2c & 0xffff) * 2)
      ;
      if ((local_58 & 0xffff) == (local_e4 & 0xffff)) {
        local_e4 = CONCAT22(local_e4._2_2_,0xffff);
        local_58 = CONCAT22(local_58._2_2_,0xffff);
        break;
      }
      uVar4 = *(ushort *)((local_58 & 0xffff) * 6 + *(int *)((int)this + 0xd8) + local_3c * 2);
      local_58 = CONCAT22(local_58._2_2_,uVar4);
      if (uVar4 == 0xffff) break;
      uVar5 = FUN_5a009270(this,uVar4);
      local_2c = CONCAT22(local_2c._2_2_,(short)uVar5);
      FUN_5a0091f0(this,(ushort)_local_dc,local_58,&local_1c,&local_3c,(int *)&local_78);
    } while ((local_10 & 0xffff) -
             (uint)*(ushort *)(*(int *)((int)this + 0xc0) + (local_2c & 0xffff) * 2) ==
             (uint)*local_78);
  }
  if (((local_e4 & 0xffff) != 0xffff) && (local_7c != 0)) {
    local_130 = (ushort *)(local_114 * 2 + (local_e4 & 0xffff) * 6 + *(int *)((int)this + 0x10));
    uVar5 = FUN_5a009270(this,(ushort)local_e4);
    local_12c = CONCAT22(local_12c._2_2_,(short)uVar5);
    do {
      *local_130 = (short)local_c -
                   *(short *)(*(int *)((int)this + 0xc0) + (local_12c & 0xffff) * 2);
      if ((local_e4 & 0xffff) == (local_58 & 0xffff)) {
        local_e4 = CONCAT22(local_e4._2_2_,0xffff);
        local_58 = CONCAT22(local_58._2_2_,0xffff);
        break;
      }
      sVar2 = *(short *)((local_e4 & 0xffff) * 6 + ((int)(local_114 + 1) % 3) * 2 +
                        *(int *)((int)this + 0xd8));
      local_e4 = CONCAT22(local_e4._2_2_,sVar2);
      if (sVar2 == -1) break;
      FUN_5a009180(this,(ushort)_local_dc,local_e4,&local_114,(int *)&local_130);
      uVar5 = FUN_5a009270(this,(ushort)local_e4);
      local_12c = CONCAT22(local_12c._2_2_,(short)uVar5);
    } while ((local_cc & 0xffff) -
             (uint)*(ushort *)(*(int *)((int)this + 0xc0) + (uVar5 & 0xffff) * 2) ==
             (uint)*local_130);
  }
  FUN_5a00f1d0(local_110,0);
  local_194 = FUN_5a00f260((int)local_110);
  local_38 = local_194;
  if (local_194 < 0) {
    FUN_5a00f280(local_110);
  }
  else if ((local_58 & 0xffff) == 0xffff) {
LAB_5a00e238:
    local_70 = 0;
    while (iVar6 = FUN_5a00f2c0((int)local_110), local_70 < iVar6) {
      puVar7 = (ushort *)FUN_5a00f3a0(local_110,local_70);
      local_138 = CONCAT22(local_138._2_2_,*puVar7);
      FUN_5a00cfe0(this,*puVar7);
      *(undefined4 *)((local_138 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_88 & 0xffff) * 0x20 + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_138 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_88 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18));
      *(undefined4 *)((local_138 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) =
           *(undefined4 *)((local_88 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18));
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_138 & 0xffff) * 2) =
           *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_88 & 0xffff) * 2);
      *(undefined2 *)(*(int *)((int)this + 0xd4) + (local_88 & 0xffff) * 2) = (undefined2)local_138;
      local_70 = local_70 + 1;
    }
    if (local_ec == 0) {
      local_64 = local_d8 - *(float *)(param_1 + 0x18);
      local_6c = local_e8 - *(float *)(param_1 + 0x1c);
      local_74 = local_11c - *(float *)(param_1 + 0x20);
    }
    else if (local_ec == 1) {
      local_64 = (local_d8 - *(float *)(param_1 + 0xc)) - *(float *)(param_1 + 0x18);
      local_6c = (local_e8 - *(float *)(param_1 + 0x10)) - *(float *)(param_1 + 0x1c);
      local_74 = (local_11c - *(float *)(param_1 + 0x14)) - *(float *)(param_1 + 0x20);
    }
    else {
      if (local_ec != 2) {
        FUN_5a00f280(local_110);
        return -0x7789fcdb;
      }
      local_64 = *(float *)((local_88 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) -
                 *(float *)(param_1 + 0x18);
      local_6c = *(float *)((local_88 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) -
                 *(float *)(param_1 + 0x1c);
      local_74 = *(float *)((local_88 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) -
                 *(float *)(param_1 + 0x20);
    }
    local_8 = CONCAT22(local_8._2_2_,(undefined2)local_88);
    do {
      *(float *)((local_8 & 0xffff) * 0x20 + *(int *)((int)this + 0x18)) = local_64;
      *(float *)((local_8 & 0xffff) * 0x20 + 4 + *(int *)((int)this + 0x18)) = local_6c;
      *(float *)((local_8 & 0xffff) * 0x20 + 8 + *(int *)((int)this + 0x18)) = local_74;
      uVar4 = *(ushort *)(*(int *)((int)this + 0xd4) + (local_8 & 0xffff) * 2);
      local_8 = CONCAT22(local_8._2_2_,uVar4);
    } while ((local_88 & 0xffff) != (uint)uVar4);
    if (local_34 != 0) {
      puVar9 = (undefined4 *)((local_48 & 0xffff) * 0x20 + *(int *)((int)this + 0x18));
      puVar10 = local_c8;
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      puVar9 = (undefined4 *)(*(int *)((int)this + 0x18) + (local_4c & 0xffff) * 0x20);
      puVar10 = local_a8;
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
    }
    local_54 = 0;
    local_140 = (uint)((local_28 & 0x80) == 0);
    local_13c = (uint)((local_28 & 0x10) == 0);
    if ((local_140 == 0) || (local_13c == 0)) {
      if (local_ec == 0) {
        *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_128 & 0xffff) * 0x20) =
             *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_124 & 0xffff) * 0x20);
        *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_128 & 0xffff) * 0x20) =
             *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_124 & 0xffff) * 0x20);
        *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_128 & 0xffff) * 0x20) =
             *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_124 & 0xffff) * 0x20);
        *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_128 & 0xffff) * 0x20) =
             *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_124 & 0xffff) * 0x20);
        *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_128 & 0xffff) * 0x20) =
             *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_124 & 0xffff) * 0x20);
      }
      else if (local_ec == 1) {
        FUN_5a00d480(*(int *)((int)this + 0x18) + (local_128 & 0xffff) * 0x20,
                     *(int *)((int)this + 0x18) + (local_124 & 0xffff) * 0x20,
                     (float *)(param_1 + 0x24));
        if (local_40 == 0) {
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_128 & 0xffff) * 0x20);
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_128 & 0xffff) * 0x20);
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_128 & 0xffff) * 0x20);
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_128 & 0xffff) * 0x20);
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_128 & 0xffff) * 0x20);
        }
      }
      else {
        if (local_ec != 2) {
          FUN_5a00f280(local_110);
          return -0x7789fcdb;
        }
        if (local_40 == 0) {
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_128 & 0xffff) * 0x20);
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_128 & 0xffff) * 0x20);
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_128 & 0xffff) * 0x20);
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_128 & 0xffff) * 0x20);
          *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_124 & 0xffff) * 0x20) =
               *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_128 & 0xffff) * 0x20);
        }
      }
    }
    else {
      local_54 = 1;
    }
    if (local_34 != 0) {
      local_150 = (uint)((local_28 & 0x100) == 0);
      local_14c = (uint)((local_28 & 0x20) == 0);
      local_148 = (uint)((local_28 & 0x200) == 0);
      local_144 = (uint)((local_28 & 0x40) == 0);
      if (((local_54 != 0) || (local_144 != 0)) || (local_148 != 0)) {
        if (local_ec == 0) {
          if (local_14c == 0) {
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_4c & 0xffff) * 0x20) =
                 local_c8[3];
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_4c & 0xffff) * 0x20) =
                 local_b8;
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_4c & 0xffff) * 0x20) =
                 local_b4;
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_4c & 0xffff) * 0x20) =
                 local_b0;
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_4c & 0xffff) * 0x20) =
                 local_ac;
          }
        }
        else if (local_ec == 1) {
          FUN_5a00d4f0((int)local_170,(int)local_a8,(int)local_c8,0.5,0.5);
          if (local_14c == 0) {
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc + (local_4c & 0xffff) * 0x20) =
                 local_164;
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0x10 + (local_4c & 0xffff) * 0x20) =
                 local_160;
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0x14 + (local_4c & 0xffff) * 0x20) =
                 local_15c;
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0x18 + (local_4c & 0xffff) * 0x20) =
                 local_158;
            *(undefined4 *)(*(int *)((int)this + 0x18) + 0x1c + (local_4c & 0xffff) * 0x20) =
                 local_154;
          }
          if ((local_150 == 0) && (local_7c == 0)) {
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0xc + *(int *)((int)this + 0x18)) =
                 local_164;
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0x10 + *(int *)((int)this + 0x18)) =
                 local_160;
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0x14 + *(int *)((int)this + 0x18)) =
                 local_15c;
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0x18 + *(int *)((int)this + 0x18)) =
                 local_158;
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0x1c + *(int *)((int)this + 0x18)) =
                 local_154;
          }
        }
        else {
          if (local_ec != 2) {
            FUN_5a00f280(local_110);
            return -0x7789fcdb;
          }
          if ((local_150 == 0) && (local_7c == 0)) {
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0xc + *(int *)((int)this + 0x18)) =
                 local_a8[3];
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0x10 + *(int *)((int)this + 0x18)) =
                 local_98;
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0x14 + *(int *)((int)this + 0x18)) =
                 local_94;
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0x18 + *(int *)((int)this + 0x18)) =
                 local_90;
            *(undefined4 *)((local_48 & 0xffff) * 0x20 + 0x1c + *(int *)((int)this + 0x18)) =
                 local_8c;
          }
        }
      }
    }
    if ((local_34 != 0) && ((local_28 & 0x2000) != 0)) {
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 10) * 2);
      *psVar1 = *psVar1 + -1;
      uVar4 = *(ushort *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 10) * 2);
      _local_174 = CONCAT22(uStack_172,uVar4);
      FUN_5a00cfe0(this,uVar4);
    }
    if ((local_28 & 0x800) != 0) {
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 8) * 2);
      *psVar1 = *psVar1 + -1;
      uVar4 = *(ushort *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 8) * 2);
      _local_178 = CONCAT22(uStack_176,uVar4);
      FUN_5a00cfe0(this,uVar4);
    }
    if ((local_34 != 0) && ((local_28 & 0x60) == 0)) {
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 10) * 2);
      *psVar1 = *psVar1 + -1;
      uVar4 = *(ushort *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 10) * 2);
      _local_17c = CONCAT22(uStack_17a,uVar4);
      FUN_5a00cfe0(this,uVar4);
    }
    if (((local_28 & 0x10) == 0) && (((local_28 & 0x40) == 0 || ((local_28 & 0x20) == 0)))) {
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 8) * 2);
      *psVar1 = *psVar1 + -1;
      uVar4 = *(ushort *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 8) * 2);
      _local_180 = CONCAT22(uStack_17e,uVar4);
      FUN_5a00cfe0(this,uVar4);
    }
    if ((local_34 != 0) && ((local_28 & 0x300) == 0)) {
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 10) * 2);
      *psVar1 = *psVar1 + -1;
      uVar4 = *(ushort *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 10) * 2);
      _local_184 = CONCAT22(uStack_182,uVar4);
      FUN_5a00cfe0(this,uVar4);
    }
    if (((local_28 & 0x80) == 0) && (((local_28 & 0x200) == 0 || ((local_28 & 0x100) == 0)))) {
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 8) * 2);
      *psVar1 = *psVar1 + -1;
      uVar4 = *(ushort *)(*(int *)((int)this + 0xb4) + (uint)*(ushort *)(param_1 + 8) * 2);
      _local_188 = CONCAT22(uStack_186,uVar4);
      FUN_5a00cfe0(this,uVar4);
    }
    if (((local_28 & 0x80) == 0) || ((local_28 & 0x10) == 0)) {
      local_60 = 0;
    }
    else {
      local_60 = 1;
    }
    if ((((local_34 != 0) && ((local_28 & 0x100) != 0)) && ((local_28 & 0x20) != 0)) &&
       ((local_60 == 0 || ((local_28 & 0x200) == 0)))) {
      uVar5 = FUN_5a009270(this,(ushort)local_d4);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uVar5 & 0xffff) * 2);
      *psVar1 = *psVar1 + -1;
      uVar4 = *(ushort *)(*(int *)((int)this + 0xb4) + (uVar5 & 0xffff) * 2);
      _local_18c = CONCAT22(uStack_18a,uVar4);
      FUN_5a00cfe0(this,uVar4);
    }
    if (local_60 != 0) {
      uVar5 = FUN_5a009270(this,(ushort)local_84);
      psVar1 = (short *)(*(int *)((int)this + 0xb4) + (uVar5 & 0xffff) * 2);
      *psVar1 = *psVar1 + -1;
      uVar4 = *(ushort *)(*(int *)((int)this + 0xb4) + (uVar5 & 0xffff) * 2);
      _local_190 = CONCAT22(uStack_18e,uVar4);
      FUN_5a00cfe0(this,uVar4);
    }
    FUN_5a00f280(local_110);
    local_194 = 0;
  }
  else {
    while( true ) {
      local_134 = (uint)*(ushort *)(*(int *)((int)this + 0xc0) + (local_2c & 0xffff) * 2) +
                  (uint)*local_78;
      local_198[0] = (undefined2)local_134;
      FUN_5a00f2e0(local_110,local_198);
      local_194 = FUN_5a00f260((int)local_110);
      local_38 = local_194;
      if (local_194 < 0) break;
      if ((local_58 & 0xffff) == (local_e4 & 0xffff)) {
        local_e4 = CONCAT22(local_e4._2_2_,0xffff);
        local_58 = CONCAT22(local_58._2_2_,0xffff);
        goto LAB_5a00e238;
      }
      uVar4 = *(ushort *)((local_58 & 0xffff) * 6 + *(int *)((int)this + 0xd8) + local_3c * 2);
      local_58 = CONCAT22(local_58._2_2_,uVar4);
      if (uVar4 == 0xffff) goto LAB_5a00e238;
      uVar5 = FUN_5a009270(this,uVar4);
      local_2c = CONCAT22(local_2c._2_2_,(short)uVar5);
      FUN_5a0091f0(this,(ushort)_local_dc,local_58,&local_1c,&local_3c,(int *)&local_78);
    }
    FUN_5a00f280(local_110);
  }
  return local_194;
}


