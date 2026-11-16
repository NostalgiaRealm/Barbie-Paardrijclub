
/* ==== FUN_56673570 @ 56673570 ==== 
 * signature: int __stdcall FUN_56673570(int * param_1, int * param_2)
 * body: 56673570-56673a2e
 */

int FUN_56673570(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int **ppiVar6;
  uint uVar7;
  undefined4 *unaff_FS_OFFSET;
  uint local_d0 [21];
  uint local_7c;
  uint local_68;
  int *local_64 [3];
  DWORD local_58;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  int *local_48;
  int *local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_28;
  int *local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680c28;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff24;
  if (param_1 == (int *)0x0) {
    local_40 = -0x7789ff7e;
    goto LAB_56673a44;
  }
  if (param_2 == (int *)0x0) {
    local_40 = -0x7789ff7e;
    goto LAB_56673a44;
  }
  local_8 = 0xffffffff;
  if (*(int *)((int)param_1 + 0x996) != 0) {
    local_40 = -0x7789fcfe;
    goto LAB_56673a44;
  }
  EnterCriticalSection(DAT_56687464);
  iVar1 = *(int *)param_1[0x153];
  if (param_1[0x154] == *(int *)(iVar1 + 0x28)) {
    LeaveCriticalSection(DAT_56687464);
    local_40 = -0x7789fd3d;
    goto LAB_56673a44;
  }
  puVar5 = local_d0;
  for (iVar4 = 0x1b; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  local_d0[0] = 0x6c;
  iVar4 = (**(code **)(*param_2 + 0x58))(param_2,local_d0);
  if (iVar4 != 0) {
    LeaveCriticalSection(DAT_56687464);
    local_40 = iVar4;
    goto LAB_56673a44;
  }
  if ((local_68 & 0x2000) == 0) {
    LeaveCriticalSection(DAT_56687464);
    local_40 = -0x7789ff9c;
    goto LAB_56673a44;
  }
  uVar3 = FUN_56662b90(local_7c);
  if ((*(uint *)(*(int *)(iVar1 + 0x58) + 0xa0) & uVar3) == 0) {
    LeaveCriticalSection(DAT_56687464);
    local_40 = -0x7789ff9c;
    goto LAB_56673a44;
  }
  if ((local_d0[3] < 0x801) && (local_d0[2] < 0x801)) {
    local_28 = 0x20000;
    iVar4 = (**(code **)(*param_2 + 0x30))(param_2,&local_28,&local_20);
    if ((iVar4 == 0) || (iVar4 == -0x7789ff01)) {
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 8))(local_20);
      }
      iVar4 = (**(code **)(*param_2 + 0x50))(param_2,&local_24);
      if (iVar4 != 0) {
        if (iVar4 != -0x7789fdc4) {
          LeaveCriticalSection(DAT_56687464);
          goto LAB_56673a3f;
        }
        if (local_7c < 0x10) {
          LeaveCriticalSection(DAT_56687464);
          local_40 = -0x7789fdc4;
          goto LAB_56673a44;
        }
      }
      if (local_24 != (int *)0x0) {
        (**(code **)(*local_24 + 8))(local_24);
      }
      puVar5 = local_d0;
      for (iVar4 = 0x1b; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      local_d0[0] = 0x6c;
      if (local_20 == (int *)0x0) {
        if (*(int *)(iVar1 + 0x2c) != 0) {
          LeaveCriticalSection(DAT_56687464);
          goto LAB_56673a3f;
        }
      }
      else {
        iVar4 = (**(code **)(*local_20 + 0x58))(local_20,local_d0);
        if (iVar4 != 0) {
          LeaveCriticalSection(DAT_56687464);
          local_40 = iVar4;
          goto LAB_56673a44;
        }
        uVar3 = FUN_56662b90(local_7c);
        if ((*(uint *)(*(int *)(iVar1 + 0x58) + 0xa4) & uVar3) == 0) {
          LeaveCriticalSection(DAT_56687464);
          local_40 = -0x7789ff9c;
          goto LAB_56673a44;
        }
      }
      if (*(int *)(param_1[0x159] + 8) == 0) {
        local_38 = 0;
        local_3c = *(undefined4 *)(iVar1 + 100);
        Ordinal_97(DAT_5668744c);
        if (*(int *)(*(int *)(iVar1 + 0x48) + 8) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = D3DHAL_LockDibEngine(iVar1);
          if (iVar4 == 0) {
            iVar4 = (**(code **)(*(int *)(iVar1 + 0x48) + 8))(&local_3c);
            D3DHAL_UnlockDibEngine(iVar1);
          }
        }
        Ordinal_98(DAT_5668744c);
        if ((iVar4 != 1) || (local_38 != 0)) {
          LeaveCriticalSection(DAT_56687464);
          local_40 = local_38;
          goto LAB_56673a44;
        }
        ppiVar6 = local_64;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *ppiVar6 = (int *)0x0;
          ppiVar6 = ppiVar6 + 1;
        }
        local_64[0] = *(int **)(iVar1 + 0x24);
        local_64[1] = param_2;
        local_64[2] = local_20;
        local_58 = GetCurrentProcessId();
        Ordinal_97(DAT_5668744c);
        if (*(int *)(*(int *)(iVar1 + 0x48) + 4) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = D3DHAL_LockDibEngine(iVar1);
          if (iVar4 == 0) {
            iVar4 = (**(code **)(*(int *)(iVar1 + 0x48) + 4))(local_64);
            D3DHAL_UnlockDibEngine(iVar1);
          }
        }
        Ordinal_98(DAT_5668744c);
        if ((iVar4 != 1) || (local_50 != 0)) {
          LeaveCriticalSection(DAT_56687464);
          local_40 = local_50;
          goto LAB_56673a44;
        }
        *(undefined4 *)(iVar1 + 100) = local_54;
        uVar3 = 1;
        do {
          uVar7 = uVar3 + 1;
          (**(code **)(*param_1 + 0x5c))(param_1,uVar3,*(undefined4 *)(iVar1 + 0x10c + uVar3 * 4));
          uVar3 = uVar7;
        } while (uVar7 < 0x60);
      }
      else {
        local_4c = *(undefined4 *)(iVar1 + 100);
        local_48 = param_2;
        local_44 = local_20;
        local_40 = 0;
        Ordinal_97(DAT_5668744c);
        if (*(int *)(*(int *)(iVar1 + 0x50) + 8) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = D3DHAL_LockDibEngine(iVar1);
          if (iVar4 == 0) {
            iVar4 = (**(code **)(*(int *)(iVar1 + 0x50) + 8))(&local_4c);
            D3DHAL_UnlockDibEngine(iVar1);
          }
        }
        Ordinal_98(DAT_5668744c);
        if (iVar4 != 1) {
          LeaveCriticalSection(DAT_56687464);
          goto LAB_56673a44;
        }
      }
      (**(code **)(**(int **)(iVar1 + 0x28) + 8))(*(int **)(iVar1 + 0x28));
      *(int **)(iVar1 + 0x28) = param_2;
      (**(code **)(*param_2 + 4))(param_2);
      piVar2 = *(int **)(iVar1 + 0x2c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *(int **)(iVar1 + 0x2c) = local_20;
        (**(code **)(*local_20 + 4))(local_20);
      }
      piVar2 = *(int **)(iVar1 + 0x30);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *(int **)(iVar1 + 0x30) = local_24;
        (**(code **)(*local_24 + 4))(local_24);
      }
      FUN_56673540((int)param_1);
      LeaveCriticalSection(DAT_56687464);
      local_40 = 0;
      goto LAB_56673a44;
    }
    LeaveCriticalSection(DAT_56687464);
  }
  else {
    LeaveCriticalSection(DAT_56687464);
  }
LAB_56673a3f:
  local_40 = -0x7ff8ffa9;
LAB_56673a44:
  *unaff_FS_OFFSET = local_14;
  return local_40;
}


