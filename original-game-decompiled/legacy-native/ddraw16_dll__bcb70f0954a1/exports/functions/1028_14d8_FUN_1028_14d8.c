
/* ==== FUN_1028_14d8 @ 1028:14d8 ==== 
 * signature: undefined __stdcall16near FUN_1028_14d8(void)
 * body: 1028:14d8-1028:14f8;1028:14fa-1028:15b0;1028:15b2-1028:15d6;1028:15d8-1028:173e;1028:1740-1028:190a;1028:190c-1028:1930
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_1028_14d8(long param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  byte bVar1;
  int *piVar2;
  sqword sVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  uint in_DX;
  uint uVar10;
  undefined2 *puVar11;
  undefined2 uVar12;
  undefined4 uVar13;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  uint local_24;
  int local_22;
  uint local_20;
  undefined2 *local_1e;
  undefined2 local_1c;
  int local_1a;
  undefined4 local_18;
  uint local_14;
  uint uStack_12;
  undefined2 local_e;
  int local_c;
  undefined2 *local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar5 = FUN_1028_106a();
  uVar10 = in_DX | uVar5;
  if (uVar10 == 0) {
    return 0;
  }
  uStack_12 = in_DX;
  if (param_2._2_2_ == 0 && (int)param_2 == 0) {
    *(byte *)(uVar5 + 0x1c) = *(byte *)(uVar5 + 0x1c) | 0x10;
    *(undefined4 *)(uVar5 + 0x16) = 0;
    *(undefined2 *)(uVar5 + 0x1a) = 0;
    if (*(long *)((int)*(undefined4 *)(uVar5 + 0x20) + 0x18) == 0) {
      return 1;
    }
    Ordinal_359();
    *(undefined4 *)(uVar5 + 10) = *(undefined4 *)((int)*(undefined4 *)(uVar5 + 0x20) + 0x18);
    *(undefined4 *)((int)*(undefined4 *)(uVar5 + 0x20) + 0x18) = 0;
    *(undefined2 *)(uVar5 + 0x1a) = *(undefined2 *)(uVar5 + 0xc);
    return 1;
  }
  uVar13 = *(undefined4 *)((int)param_2 + 0x24);
  iVar6 = Ordinal_358();
  local_6 = (undefined2 *)CONCAT22(uVar10,iVar6);
  if ((uVar10 == 0 && iVar6 == 0) || (iVar6 != 0)) {
    return 0;
  }
  sVar3 = (qword)*(ulong *)((int)param_2 + 8) * (qword)*(ulong *)((int)param_2 + 0x10);
  uVar12 = (undefined2)((qword)sVar3 >> 0x20);
  iVar6 = FUN_1028_1985(uVar10,(long)sVar3 + -1,uVar13);
  if (iVar6 == 0) {
    Ordinal_359(0x1070,(int)local_6,local_6._2_2_);
    return 0;
  }
  local_22 = *(int *)((int)param_2 + 0xc);
  local_1a = *(int *)((int)param_2 + 8);
  local_20 = *(uint *)((int)param_2 + 0x54);
  if (*(int *)((int)param_2 + 0x58) == -0x800) {
    local_24 = 0x40;
  }
  else {
    local_24 = 0;
  }
  *(byte *)(uVar5 + 0x1c) = *(byte *)(uVar5 + 0x1c) & 0xef;
  if (((*(byte *)((int)param_2 + 0x69) & 0x40) == 0) ||
     ((*(uint *)((int)_DAT_1060_08da + 0x1c) & 0x6080) == 0)) {
    *(uint *)(uVar5 + 0x1c) = *(uint *)(uVar5 + 0x1c) & 0x9f7f;
  }
  else {
    *(uint *)(uVar5 + 0x1c) = *(uint *)(uVar5 + 0x1c) | 0x6080;
  }
  *(undefined4 *)(uVar5 + 0xe) = *(undefined4 *)((int)param_2 + 0x10);
  *(undefined2 *)(uVar5 + 6) = *(undefined2 *)((int)param_2 + 0x10);
  *(undefined4 *)(uVar5 + 0x16) = 0;
  *(undefined2 *)(uVar5 + 0x1a) = local_6._2_2_;
  *(undefined4 *)((int)*(undefined4 *)(uVar5 + 0x20) + 0x18) = *(undefined4 *)(uVar5 + 10);
  *(undefined4 *)(uVar5 + 10) = local_6;
  local_14 = uVar5;
  if (local_20 == 8) {
    local_28 = 0;
    local_27 = 0;
    local_26 = 0;
    local_25 = 0;
    if (param_1 == 0) {
      if (param_3 == 0) {
        iVar6 = DAT_1060_08da;
        local_e = DAT_1060_08dc;
      }
      else {
        iVar6 = FUN_1028_106a(param_3);
        local_e = uVar12;
      }
      piVar2 = (int *)*(undefined4 *)(iVar6 + 0x20);
      local_1c = (undefined2)((ulong)piVar2 >> 0x10);
      puVar11 = (undefined2 *)((int)(int *)piVar2 + *piVar2);
      piVar2 = (int *)*(undefined4 *)(local_14 + 0x20);
      local_18 = (undefined2 *)
                 CONCAT22((int)((ulong)piVar2 >> 0x10),(undefined2 *)((int)(int *)piVar2 + *piVar2))
      ;
      Ordinal_602(0x1070,&local_28);
      local_8 = local_1c;
      local_6 = local_18;
      puVar8 = local_6;
      local_c = 0x100;
      iVar6 = 0x100;
      puVar7 = (undefined2 *)local_18;
      puVar9 = puVar11;
      do {
        uVar5 = puVar9[1];
        local_6._2_2_ = (undefined2)((ulong)local_18 >> 0x10);
        *puVar7 = *puVar9;
        puVar7[1] = uVar5 & 0xff;
        iVar6 = iVar6 + -1;
        puVar7 = puVar7 + 2;
        puVar9 = puVar9 + 2;
      } while (iVar6 != 0);
      *(undefined4 *)((int)*(undefined4 *)(local_14 + 0x20) + 4) =
           *(undefined4 *)((int)param_2 + 0x10);
      uVar12 = (undefined2)((ulong)*(undefined4 *)(local_14 + 0x20) >> 0x10);
      iVar6 = (int)*(undefined4 *)(local_14 + 0x20);
      *(int *)(iVar6 + 8) = -local_1a;
      *(int *)(iVar6 + 10) = -local_1a >> 0xf;
      *(undefined4 *)((int)*(undefined4 *)(local_14 + 0x20) + 0x14) = 0;
      uVar12 = (undefined2)((ulong)*(undefined4 *)(local_14 + 0x20) >> 0x10);
      iVar6 = (int)*(undefined4 *)(local_14 + 0x20);
      *(undefined2 *)(iVar6 + 0x24) = 0x100;
      *(undefined2 *)(iVar6 + 0x26) = 0;
      local_1e = puVar11;
      local_a = puVar11;
      local_6 = puVar8;
    }
    else {
      *(undefined4 *)((int)*(undefined4 *)(uVar5 + 0x20) + 4) = *(undefined4 *)((int)param_2 + 0x10)
      ;
      uVar12 = (undefined2)((ulong)*(undefined4 *)(uVar5 + 0x20) >> 0x10);
      iVar6 = (int)*(undefined4 *)(uVar5 + 0x20);
      *(int *)(iVar6 + 8) = -local_1a;
      *(int *)(iVar6 + 10) = -local_1a >> 0xf;
      *(undefined4 *)((int)*(undefined4 *)(uVar5 + 0x20) + 0x14) = 0;
      uVar12 = (undefined2)((ulong)*(undefined4 *)(uVar5 + 0x20) >> 0x10);
      iVar6 = (int)*(undefined4 *)(uVar5 + 0x20);
      *(undefined2 *)(iVar6 + 0x24) = 0x100;
      *(undefined2 *)(iVar6 + 0x26) = 0;
      Ordinal_602(0x1070,&local_28);
      piVar2 = (int *)*(undefined4 *)(uVar5 + 0x20);
      local_8 = (undefined2)((ulong)piVar2 >> 0x10);
      local_a = (undefined2 *)((int)(int *)piVar2 + *piVar2);
      local_18 = (undefined2 *)CONCAT22(local_8,local_a);
      uVar12 = (undefined2)((ulong)param_1 >> 0x10);
      puVar9 = (undefined2 *)((int)param_1 + 1);
      local_6 = (undefined2 *)CONCAT22(uVar12,puVar9);
      local_c = 0x100;
      puVar7 = local_a;
      do {
        bVar1 = *(byte *)((int)puVar9 + -1);
        *puVar7 = CONCAT11(*(undefined1 *)puVar9,*(undefined1 *)((int)puVar9 + 1));
        puVar7[1] = (uint)bVar1;
        puVar9 = puVar9 + 2;
        puVar7 = puVar7 + 2;
        local_c = local_c + -1;
      } while (local_c != 0);
      local_c = 0;
    }
    goto LAB_1028_18a8;
  }
  puVar8 = (undefined2 *)*(undefined4 *)((int)param_2 + 0x10);
  uVar10 = *(uint *)((int)param_2 + 0x12);
  if (local_20 == 0x10) {
LAB_1028_184a:
    uVar4 = uVar10 & 1;
    uVar10 = uVar10 >> 1;
    puVar8 = (undefined2 *)(((ulong)(uVar4 != 0) << 0x10 | (ulong)puVar8 & 0xffff) >> 1);
LAB_1028_186e:
    local_6 = (undefined2 *)CONCAT22(uVar10,(undefined2 *)puVar8);
  }
  else {
    if (local_20 == 0x18) {
      puVar8 = (undefined2 *)((ulong)puVar8 / 3);
      uVar10 = (uint)((ulong)puVar8 >> 0x10);
      goto LAB_1028_186e;
    }
    if (local_20 == 0x20) {
      uVar4 = uVar10 & 1;
      uVar10 = uVar10 >> 1;
      puVar8 = (undefined2 *)(((ulong)(uVar4 != 0) << 0x10 | (ulong)puVar8 & 0xffff) >> 1);
      goto LAB_1028_184a;
    }
    if (local_20 == 4) {
LAB_1028_186a:
      puVar7 = (undefined2 *)puVar8;
      puVar8 = (undefined2 *)(ulong)(uint)((int)puVar7 * 2);
      uVar10 = uVar10 * 2 + (uint)CARRY2((uint)puVar7,(uint)puVar7);
      goto LAB_1028_186e;
    }
    if (local_20 == 2) {
LAB_1028_1866:
      puVar7 = (undefined2 *)puVar8;
      puVar8 = (undefined2 *)(ulong)(uint)((int)puVar7 * 2);
      uVar10 = uVar10 * 2 + (uint)CARRY2((uint)puVar7,(uint)puVar7);
      goto LAB_1028_186a;
    }
    local_6 = puVar8;
    if (local_20 == 1) {
      puVar7 = (undefined2 *)puVar8;
      puVar8 = (undefined2 *)(ulong)(uint)((int)puVar7 * 2);
      uVar10 = uVar10 * 2 + (uint)CARRY2((uint)puVar7,(uint)puVar7);
      goto LAB_1028_1866;
    }
  }
  uVar12 = (undefined2)((ulong)*(undefined4 *)(uVar5 + 0x20) >> 0x10);
  iVar6 = (int)*(undefined4 *)(uVar5 + 0x20);
  *(undefined2 *)(iVar6 + 4) = (undefined2 *)puVar8;
  *(uint *)(iVar6 + 6) = uVar10;
  uVar12 = (undefined2)((ulong)*(undefined4 *)(uVar5 + 0x20) >> 0x10);
  iVar6 = (int)*(undefined4 *)(uVar5 + 0x20);
  *(int *)(iVar6 + 8) = -local_1a;
  *(int *)(iVar6 + 10) = -local_1a >> 0xf;
  *(undefined4 *)((int)*(undefined4 *)(uVar5 + 0x20) + 0x14) = 0;
LAB_1028_18a8:
  if ((*(int *)(local_14 + 2) != local_22) || (*(int *)(local_14 + 4) != local_1a)) {
    *(int *)(local_14 + 2) = local_22;
    *(int *)(local_14 + 4) = local_1a;
    SETRECTRGN(0x1070,local_1a,local_22,0,0);
    SELECTVISRGN(0x1070,DAT_1060_08b4);
  }
  if ((*(byte *)(local_14 + 9) != local_20) ||
     (((*(byte *)(local_14 + 0x1c) ^ (byte)local_24) & 0x40) != 0)) {
    if ((local_24 & 0x40) == 0) {
      *(byte *)(local_14 + 0x1c) = *(byte *)(local_14 + 0x1c) & 0xbf;
    }
    else {
      *(byte *)(local_14 + 0x1c) = *(byte *)(local_14 + 0x1c) | 0x40;
    }
    *(undefined1 *)(local_14 + 9) = (undefined1)local_20;
    FUN_1028_0b3c(param_4,0,0);
  }
  return 1;
}


