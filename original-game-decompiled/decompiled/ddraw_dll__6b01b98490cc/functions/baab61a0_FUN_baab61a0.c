
/* ==== FUN_baab61a0 @ baab61a0 ==== 
 * signature: int __cdecl FUN_baab61a0(undefined4 * param_1, int param_2, int param_3)
 * body: baab61a0-baab6486
 */

int __cdecl FUN_baab61a0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *unaff_FS_OFFSET;
  int local_104 [9];
  undefined4 *local_e0;
  int local_b0;
  undefined4 local_98;
  int *local_94;
  int **local_90;
  undefined4 local_8c;
  int local_88;
  int *local_80;
  uint *local_7c;
  undefined4 local_74;
  uint local_70;
  int local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  int *local_60;
  undefined4 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  uint local_48;
  int local_44;
  uint local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  int *local_30;
  int *local_2c;
  uint *local_28;
  uint *local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad84e8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_20 = (int *)param_1[1];
  local_60 = local_20 + 1;
  local_1c = &stack0xfffffef0;
  iVar1 = *local_60;
  if ((param_2 == 0) || ((local_20[7] & 0x10000000U) == 0)) {
    if (((local_20[3] == 0) && (local_20[4] == 0)) && (*(int *)(iVar1 + 0x20) == 0)) {
      local_24 = (uint *)(local_20 + 8);
      local_48 = *local_24;
      if (((local_48 & 0x880) == 0) && ((local_20[7] & 0x2020U) == 0)) {
        local_58 = *(undefined4 *)(iVar1 + 0x14);
        local_38 = (undefined4 *)(iVar1 + 0x14);
        local_3c = (undefined4 *)(iVar1 + 0xc);
        local_54 = *local_3c;
        local_34 = (undefined4 *)(iVar1 + 0x24);
        local_50 = *local_34;
        local_28 = (uint *)(iVar1 + 0x18);
        local_30 = local_20 + 0x12;
        local_4c = *local_30;
        local_40 = *local_28;
        local_2c = local_20 + 2;
        local_44 = *local_2c;
        puVar3 = &stack0xfffffef0;
        if (param_2 != 0) {
          do {
            if (param_3 == 0) {
              iVar4 = InternalLock(local_20,(uint *)&local_5c,(RECT *)0x0,0);
            }
            else {
              local_104[0] = 0x6c;
              iVar4 = FUN_baabeaf0((int)param_1,(RECT *)0x0,local_104,0);
              if (iVar4 == 0) {
                local_5c = local_e0;
              }
            }
          } while (iVar4 == -0x7789fde4);
          puVar3 = local_1c;
          if (iVar4 != 0) goto LAB_baab6621;
        }
        local_1c = puVar3;
        uVar8 = *local_24;
        *local_24 = uVar8 & 0xffffbfff;
        *local_24 = uVar8 & 0xffffbfff | 0x800;
        FUN_baab07d0(local_20,local_104);
        local_94 = local_104;
        local_80 = local_20;
        local_98 = *(undefined4 *)(iVar1 + 0x10);
        local_90 = &local_80;
        uVar8 = 1;
        local_8c = 1;
        iVar4 = (**(code **)(*(int *)(*(int *)(*local_20 + 8) + 0x40) + 0x10c))(&local_98);
        if ((iVar4 == 0) || (local_88 != 0)) {
          *local_38 = local_58;
          *local_3c = local_54;
          *local_28 = local_40;
          *local_34 = local_50;
          *local_30 = local_4c;
          *local_24 = local_48;
          *local_2c = local_44;
          iVar4 = local_88;
          if (param_2 != 0) {
            if (param_3 == 0) {
              InternalUnlock(local_20,0,0);
              iVar4 = local_88;
            }
            else {
              FUN_baabecf0(param_1,0);
              iVar4 = local_88;
            }
          }
        }
        else {
          if (param_2 != 0) {
            local_68 = local_5c;
            local_64 = *(undefined4 **)(*local_60 + 0x14);
            if ((*local_24 & 0x800000) == 0) {
              uVar8 = (uint)*(ushort *)(iVar1 + 0x1c);
              uVar5 = (uint)*(ushort *)(iVar1 + 0x1e) * local_b0 >> 3;
            }
            else {
              uVar5 = *local_28;
            }
            uVar7 = 0;
            if (uVar8 != 0) {
              local_7c = local_28;
              do {
                puVar9 = local_68;
                puVar10 = local_64;
                for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                  *puVar10 = *puVar9;
                  puVar9 = puVar9 + 1;
                  puVar10 = puVar10 + 1;
                }
                for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                  *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
                  puVar9 = (undefined4 *)((int)puVar9 + 1);
                  puVar10 = (undefined4 *)((int)puVar10 + 1);
                }
                local_68 = (undefined4 *)((int)local_68 + local_40);
                local_64 = (undefined4 *)((int)local_64 + *local_28);
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar8);
            }
            local_8 = 0xffffffff;
            if (param_2 != 0) {
              local_74 = *local_38;
              uVar2 = *local_34;
              iVar1 = *local_30;
              uVar8 = *local_28;
              local_70 = *local_24;
              local_6c = *local_2c;
              *local_38 = local_58;
              *local_3c = local_54;
              *local_28 = local_40;
              *local_34 = local_50;
              *local_30 = local_4c;
              *local_24 = local_48;
              *local_2c = local_44;
              if (param_3 == 0) {
                InternalUnlock(local_20,0,0);
              }
              else {
                FUN_baabecf0(param_1,0);
              }
              FUN_baabb780(local_20);
              *(uint *)(*local_60 + 4) = *(uint *)(*local_60 + 4) & 0xfffffffe;
              *local_38 = local_74;
              *local_3c = 0;
              *local_28 = uVar8;
              *local_34 = uVar2;
              *local_30 = iVar1;
              *local_24 = local_70;
              *local_2c = local_6c;
            }
          }
          if (param_3 == 0) {
            InternalLock(local_20,(uint *)&local_5c,(RECT *)0x0,0);
            InternalUnlock(local_20,0,0);
            iVar4 = 0;
          }
          else {
            FUN_baabeaf0((int)param_1,(RECT *)0x0,local_104,0);
            FUN_baabecf0(param_1,0);
            iVar4 = 0;
          }
        }
        goto LAB_baab6621;
      }
    }
    iVar4 = -0x7fffbffb;
  }
  else {
    iVar4 = -0x7789fe3e;
  }
LAB_baab6621:
  *unaff_FS_OFFSET = local_14;
  return iVar4;
}


