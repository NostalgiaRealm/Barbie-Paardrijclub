
/* ==== FUN_5222edd0 @ 5222edd0 ==== 
 * signature: int __cdecl FUN_5222edd0(undefined4 * param_1, undefined4 * param_2)
 * body: 5222edd0-5222f394
 */

int __cdecl FUN_5222edd0(undefined4 *param_1,undefined4 *param_2)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined1 **ppuVar11;
  undefined4 *puVar12;
  int local_84;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined1 *puStack_60;
  undefined4 local_5c;
  uint local_58;
  undefined1 *local_54 [3];
  uint local_48;
  undefined4 local_44 [9];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_c;
  int iStack_4;
  
  local_58 = *(uint *)(param_1[0x16] + 8) & 8;
  uVar7 = *(uint *)(param_1[0x16] + 8) & 4;
  iVar4 = param_1[0x17];
  if (*(int *)(param_1[0x12] + 0x14) == 0) {
    iVar4 = FUN_5222dc70(param_1);
    return iVar4;
  }
  if (((*(uint *)(*(int *)(param_1[10] + 4) + 0x1c) & 0x10000000) == 0) &&
     ((param_1[0xb] == 0 || ((*(uint *)(*(int *)(param_1[0xb] + 4) + 0x1c) & 0x10000000) == 0)))) {
    iVar5 = FUN_5222e260((int)param_1,&local_78);
    if (iVar5 == 0) {
      local_70 = 0;
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      local_74 = 0x14;
      local_84 = FUN_5222da50(param_1,param_2[1],&local_74,&local_5c);
      if (local_84 == 0) {
        ppuVar11 = local_54;
        for (iVar5 = 0x15; iVar5 != 0; iVar5 = iVar5 + -1) {
          *ppuVar11 = (undefined1 *)0x0;
          ppuVar11 = ppuVar11 + 1;
        }
        puVar8 = (undefined1 *)param_1[0x19];
        puVar9 = param_2;
        puVar12 = local_44;
        for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar12 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar12 = puVar12 + 1;
        }
        local_c = *(undefined4 *)(local_78 + 8);
        local_54[0] = puVar8;
LAB_5222ef04:
        local_54[2] = (undefined1 *)0x0;
        local_48 = param_1[0x3c];
        Ordinal_97(DAT_5224fda8);
        if (*(int *)(param_1[0x12] + 0x14) == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = D3DHAL_LockDibEngine((int)param_1);
          if (uVar6 == 0) {
            uVar6 = (**(code **)(param_1[0x12] + 0x14))(&local_58);
            D3DHAL_UnlockDibEngine((int)param_1);
          }
        }
        Ordinal_98(DAT_5224fda8);
        if (uVar6 != 1) goto switchD_5222efeb_caseD_8;
        param_1[0x3c] = local_48;
        if (iStack_4 == 0) goto LAB_5222f2cb;
        if (iStack_4 == 0x210) {
          iVar5 = local_64 + param_2[4];
          puVar8 = local_54[1] +
                   ((((uint)*(ushort *)(local_54[1] + iVar5 + 2) * 0xc - local_64) + iVar5) -
                   param_2[4]) + 4;
          goto LAB_5222f243;
        }
        if (iStack_4 != 0x211) goto LAB_5222f243;
        iVar5 = param_2[4];
        puVar10 = local_54[1] + local_64 + iVar5;
        puVar1 = (uint *)(puVar10 + 4);
        switch(*puVar10) {
        case 4:
          if (uVar7 != 0) break;
          iVar5 = ((uint)*(ushort *)(puVar10 + 2) * 8 - local_64) - iVar5;
          local_84 = FUN_52222cf0((int)param_1,(uint)*(ushort *)(puVar10 + 2),(int *)puVar1);
joined_r0x5222f122:
          puVar8 = (undefined1 *)((int)puVar1 + iVar5);
          if (local_84 == 0) goto LAB_5222f243;
          goto LAB_5222f29b;
        case 5:
          if (uVar7 == 0) {
            iVar5 = (uint)*(ushort *)(puVar10 + 2) * 0xc + (-iVar5 - local_64);
            local_84 = FUN_52222dd0((int)param_1,(uint)*(ushort *)(puVar10 + 2),(int)puVar1);
            goto joined_r0x5222f122;
          }
          break;
        case 6:
          if (uVar7 == 0) {
            iVar5 = ((uint)*(ushort *)(puVar10 + 2) * 8 - local_64) - iVar5;
            local_84 = FUN_52222f20((int)param_1,(uint)*(ushort *)(puVar10 + 2),(int)puVar1);
            goto joined_r0x5222f122;
          }
          break;
        case 7:
          if (local_58 == 0) {
            iVar5 = ((uint)*(ushort *)(puVar10 + 2) * 8 - local_64) - iVar5;
            local_84 = D3DHELInst_D3DOP_STATELIGHT
                                 ((int)param_1,(uint)*(ushort *)(puVar10 + 2),(int)puVar1);
            goto joined_r0x5222f122;
          }
          break;
        case 9:
          if (uVar7 == 0) {
            iVar5 = ((uint)*(ushort *)(puVar10 + 2) * 0x10 - local_64) - iVar5;
            local_84 = FUN_52223030((int)param_1,(uint)*(ushort *)(puVar10 + 2),puVar1,
                                    (int)&local_74,local_78);
            goto joined_r0x5222f122;
          }
          break;
        case 10:
          local_84 = FUN_522305d0(param_1,(uint)*(ushort *)(puVar10 + 2),puVar1);
          if (local_84 == 0) {
            puVar8 = (undefined1 *)
                     ((int)puVar1 + (((uint)*(ushort *)(puVar10 + 2) * 8 - local_64) - param_2[4]));
            goto LAB_5222f243;
          }
          goto LAB_5222f29b;
        case 0xc:
          bVar3 = false;
          if (*(int *)(puVar10 + 0xc) == 0) {
            if ((*puVar1 & local_48) == *(uint *)(puVar10 + 8)) {
              iVar2 = *(int *)(puVar10 + 0x10);
              goto joined_r0x5222f19b;
            }
          }
          else if ((*puVar1 & local_48) != *(uint *)(puVar10 + 8)) {
            iVar2 = *(int *)(puVar10 + 0x10);
joined_r0x5222f19b:
            if (iVar2 == 0) {
LAB_5222f2cb:
              FUN_5222dad0(param_1,param_2[1]);
              FUN_5222e290(local_78);
              if (uVar7 == 0) {
                param_2[9] = *(int *)(iVar4 + 0x1e8) >> 0x10;
                param_2[0xb] = *(int *)(iVar4 + 0x1f0) + 0xffff >> 0x10;
                param_2[10] = *(int *)(iVar4 + 0x1ec) >> 0x10;
                param_2[0xc] = *(int *)(iVar4 + 500) + 0xffff >> 0x10;
              }
              else {
                param_2[9] = uStack_20;
                param_2[10] = uStack_1c;
                param_2[0xb] = uStack_18;
                param_2[0xc] = uStack_14;
              }
              param_2[8] = param_1[0x3c];
              return 0;
            }
            bVar3 = true;
            puStack_60 = puVar10 + iVar2;
          }
          if (bVar3) {
            puVar8 = puStack_60 + (-iVar5 - local_64);
          }
          else {
            puVar8 = (undefined1 *)
                     ((int)puVar1 + (((uint)*(ushort *)(puVar10 + 2) * 0x10 - local_64) - iVar5));
          }
          goto LAB_5222f243;
        case 0xe:
          if (uVar7 != 0) break;
          puVar8 = (undefined1 *)
                   ((int)puVar1 + (((uint)*(ushort *)(puVar10 + 2) * 0x18 - local_64) - iVar5));
          if ((*puVar1 & 1) != 0) {
            param_1[0x3c] = *(undefined4 *)(puVar10 + 8);
          }
          if ((*puVar1 & 2) != 0) {
            *(int *)(iVar4 + 0x1e8) = *(int *)(puVar10 + 0xc) << 0x10;
            *(int *)(iVar4 + 0x1ec) = *(int *)(puVar10 + 0x10) << 0x10;
            *(int *)(iVar4 + 0x1f0) = *(int *)(puVar10 + 0x14) << 0x10;
            *(int *)(iVar4 + 500) = *(int *)(puVar10 + 0x18) << 0x10;
          }
LAB_5222f243:
          ppuVar11 = local_54;
          for (iVar5 = 0x15; iVar5 != 0; iVar5 = iVar5 + -1) {
            *ppuVar11 = (undefined1 *)0x0;
            ppuVar11 = ppuVar11 + 1;
          }
          local_54[0] = (undefined1 *)param_1[0x19];
          puVar9 = param_2;
          puVar12 = local_44;
          for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar12 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar12 = puVar12 + 1;
          }
          local_c = *(undefined4 *)(local_78 + 8);
          local_54[1] = puVar8;
          goto LAB_5222ef04;
        }
switchD_5222efeb_caseD_8:
        local_84 = -0x7789fd34;
LAB_5222f29b:
        FUN_5222dad0(param_1,param_2[1]);
      }
      FUN_5222e290(local_78);
      return local_84;
    }
  }
  else {
    iVar5 = -0x7789fe3e;
  }
  return iVar5;
}


