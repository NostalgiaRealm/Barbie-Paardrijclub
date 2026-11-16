
/* ==== FUN_baaa7e00 @ baaa7e00 ==== 
 * signature: int __stdcall FUN_baaa7e00(undefined4 * param_1)
 * body: baaa7e00-baaa8263
 */

int FUN_baaa7e00(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar4;
  DWORD DVar5;
  DWORD DVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *unaff_FS_OFFSET;
  int *local_58;
  int local_54;
  int local_50;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  HANDLE local_3c;
  int local_38;
  HANDLE local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 *local_24;
  LPVOID local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8310;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff9c;
  EnterCriticalSection(lpCriticalSection);
  DVar5 = FUN_baac6f00();
  local_24 = param_1;
  local_20 = (LPVOID)param_1[1];
  piVar1 = *(int **)((int)local_20 + 4);
  local_8 = 0xffffffff;
  local_2c = param_1[3] + -1;
  param_1[3] = local_2c;
  local_38 = *(int *)((int)local_20 + 0x10) + -1;
  *(int *)((int)local_20 + 0x10) = local_38;
  if (piVar1 == (int *)0x0) {
    local_28 = -1;
  }
  else {
    local_28 = *piVar1 + -1;
    *piVar1 = local_28;
  }
  iVar9 = 0;
  local_30 = 0;
  local_34 = (HANDLE)0xffffffff;
  if (local_38 == 0) {
    if ((*(uint *)((int)local_20 + 0xc) & 0x20) != 0) {
      FUN_baaadef0((int)local_20,(HWND)0x0,0);
      *(uint *)((int)local_20 + 0xc) = *(uint *)((int)local_20 + 0xc) & 0xffffffdf;
    }
    if (piVar1 != (int *)0x0) {
      FUN_baabc100((int)piVar1,DVar5,(int)local_20);
      FUN_baab3b80((int)piVar1,DVar5,(int)local_20);
      FUN_baabdca0((int)piVar1,DVar5,(int)local_20);
      FUN_baac5520((int)piVar1,DVar5,(int)local_20);
      if ((*(uint *)((int)local_20 + 0xc) & 0x80) == 0) {
        if (piVar1[0xfe] == 0) goto LAB_baaa7f23;
      }
      else if (((local_28 == 0) || ((LPVOID)piVar1[0xfe] == (LPVOID)0x0)) ||
              ((LPVOID)piVar1[0xfe] == local_20)) {
LAB_baaa7f23:
        FUN_baab2110((int)local_20,1);
      }
      if ((LPVOID)piVar1[0xfe] == local_20) {
        FUN_baaa6960((int)local_20);
      }
    }
    piVar2 = *(int **)((int)local_20 + 0x3c);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)((int)local_20 + 0x3c) = 0;
      *(undefined4 *)((int)local_20 + 0x38) = 0;
    }
    local_34 = *(HANDLE *)((int)local_20 + 0x44);
    DVar5 = GetCurrentProcessId();
    DVar6 = FUN_baac6f00();
    local_3c = local_34;
    if (DVar5 != DVar6) {
      local_3c = DAT_baad90f4;
    }
  }
  if (local_28 == 0) {
    local_58 = piVar1;
    if (((piVar1[1] & 0x4000U) != 0) && (*(int *)(*(int *)((int)local_20 + 0x40) + 0x108) != 0)) {
      local_50 = 0;
      (**(code **)(*(int *)((int)local_20 + 0x40) + 0x108))(&local_58);
    }
    iVar9 = *(int *)(*(int *)((int)local_20 + 0x40) + 8);
    if (((iVar9 != 0) &&
        (local_50 = iVar9, iVar9 = (**(code **)(*(int *)((int)local_20 + 0x40) + 0x88))(&local_58),
        iVar9 == 1)) && (local_54 != 0)) {
      LeaveCriticalSection(DAT_baadab68);
      goto LAB_baaa8282;
    }
    puVar4 = (undefined4 *)piVar1[0x5d];
    while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
      local_48 = (undefined4 *)puVar3[2];
      for (iVar9 = puVar3[3]; puVar4 = local_48, iVar9 != 0; iVar9 = iVar9 + -1) {
        FUN_baabbfe0(puVar3);
      }
    }
    puVar4 = (undefined4 *)piVar1[0x5e];
    while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
      local_44 = (undefined4 *)puVar3[2];
      for (iVar9 = puVar3[3]; puVar4 = local_44, iVar9 != 0; iVar9 = iVar9 + -1) {
        FUN_baab2b90(puVar3);
      }
    }
    puVar4 = (undefined4 *)piVar1[0x170];
    while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
      local_40 = (undefined4 *)puVar3[2];
      for (iVar9 = puVar3[3]; puVar4 = local_40, iVar9 != 0; iVar9 = iVar9 + -1) {
        FUN_baac2630(puVar3);
      }
    }
    if ((int *)piVar1[0x179] != (int *)0x0) {
      FUN_baaa18f0(local_3c,(int *)piVar1[0x179]);
    }
    iVar9 = 0;
    FUN_baac6950((int)local_20);
    if (0 < piVar1[0xfb]) {
      iVar8 = 0;
      do {
        puVar7 = (uint *)(piVar1[0xfc] + iVar8);
        iVar8 = iVar8 + 0x18;
        iVar9 = iVar9 + 1;
        FUN_baac0810(puVar7,local_3c);
      } while (iVar9 < piVar1[0xfb]);
    }
    FUN_baac8b80((LPVOID)piVar1[0x102]);
    FUN_baac8b80((LPVOID)piVar1[0xfc]);
    FUN_baac8b80((LPVOID)piVar1[0x104]);
    FUN_baac8b80((LPVOID)piVar1[0x16f]);
    FUN_baac8b80((LPVOID)piVar1[0x17c]);
    FUN_baac8b80((LPVOID)piVar1[0x171]);
    if ((LPVOID)piVar1[0x17d] != (LPVOID)0x0) {
      FUN_baac8b80((LPVOID)piVar1[0x17d]);
    }
    if ((LPVOID)piVar1[0x17e] != (LPVOID)0x0) {
      FUN_baac8b80((LPVOID)piVar1[0x17e]);
    }
    if ((LPVOID)piVar1[0x17f] != (LPVOID)0x0) {
      FUN_baac8b80((LPVOID)piVar1[0x17f]);
    }
    FUN_baac874d();
    local_30 = piVar1[0x11c];
    iVar9 = piVar1[0x11b];
    FUN_baac8b80(piVar1);
  }
  if (local_38 == 0) {
    DVar5 = GetCurrentProcessId();
    DVar6 = FUN_baac6f00();
    if (DVar5 == DVar6) {
      CloseHandle(local_34);
    }
    DVar5 = GetCurrentProcessId();
    DVar6 = FUN_baac6f00();
    if ((DVar5 == DVar6) && (*(int *)((int)local_20 + 0x24) != 0)) {
      iVar8 = DAT_baad9028;
      if (DAT_baad9028 != 0) {
        do {
          if ((*(LPVOID *)(iVar8 + 4) != local_20) &&
             (*(int *)((int)*(LPVOID *)(iVar8 + 4) + 0x24) == *(int *)((int)local_20 + 0x24)))
          break;
          iVar8 = *(int *)(iVar8 + 8);
        } while (iVar8 != 0);
        if (iVar8 != 0) goto LAB_baaa81fa;
      }
      FUN_baac8813();
      DeleteDC(*(HDC *)((int)local_20 + 0x24));
    }
LAB_baaa81fa:
    FUN_baac8b80(local_20);
  }
  if (local_30 != 0) {
    FUN_baaa82a0();
  }
  if (local_2c == 0) {
    FUN_baaa4410((int)local_24);
    *local_24 = 0;
    FUN_baac8b80(local_24);
  }
  LeaveCriticalSection(DAT_baadab68);
  local_54 = local_2c;
  if (iVar9 != 0) {
    FUN_baac8470(iVar9);
    local_54 = local_2c;
  }
LAB_baaa8282:
  *unaff_FS_OFFSET = local_14;
  return local_54;
}


