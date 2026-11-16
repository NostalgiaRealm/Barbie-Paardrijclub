
/* ==== FUN_baaa6b30 @ baaa6b30 ==== 
 * signature: int __stdcall FUN_baaa6b30(undefined4 * param_1, HWND param_2, uint param_3)
 * body: baaa6b30-baaa6fb8
 */

int FUN_baaa6b30(undefined4 *param_1,HWND param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_b4 [30];
  DWORD local_3c;
  undefined4 *local_34;
  HWND local_30;
  int *local_2c;
  uint local_28;
  int *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8270;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff40;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  local_34 = param_1;
  puVar1 = (undefined4 *)param_1[1];
  piVar9 = (int *)puVar1[1];
  if ((param_3 & 0xffffff80) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    iVar5 = -0x7ff8ffa9;
    goto LAB_baaa6fda;
  }
  if ((param_3 & 0x18) == 0) {
    LeaveCriticalSection(DAT_baadab68);
    iVar5 = -0x7ff8ffa9;
    goto LAB_baaa6fda;
  }
  local_28 = param_3 & 0x10;
  if ((local_28 != 0) && ((param_3 & 1) == 0)) {
    LeaveCriticalSection(DAT_baadab68);
    iVar5 = -0x7ff8ffa9;
    goto LAB_baaa6fda;
  }
  if (((param_3 & 0x40) != 0) && ((param_3 & 1) == 0)) {
    LeaveCriticalSection(DAT_baadab68);
    iVar5 = -0x7ff8ffa9;
    goto LAB_baaa6fda;
  }
  if (param_2 != (HWND)0x0) {
    BVar3 = IsWindow(param_2);
    if (BVar3 == 0) {
      LeaveCriticalSection(DAT_baadab68);
      iVar5 = -0x7ff8ffa9;
      goto LAB_baaa6fda;
    }
  }
  if ((param_3 & 0x20) == 0) {
    if (local_28 != 0) {
      if (param_2 == (HWND)0x0) {
        LeaveCriticalSection(DAT_baadab68);
        iVar5 = -0x7ff8ffa9;
        goto LAB_baaa6fda;
      }
      uVar4 = GetWindowLongA(param_2,-0x10);
      if ((uVar4 & 0x40000000) != 0) {
        LeaveCriticalSection(DAT_baadab68);
        iVar5 = -0x7ff8ffa9;
        goto LAB_baaa6fda;
      }
    }
  }
  else if (local_28 != 0) {
    LeaveCriticalSection(DAT_baadab68);
    iVar5 = -0x7ff8ffa9;
    goto LAB_baaa6fda;
  }
  local_3c = FUN_baac6f00();
  if (((local_28 != 0) && ((undefined4 *)piVar9[0xfe] != (undefined4 *)0x0)) &&
     (puVar1 != (undefined4 *)piVar9[0xfe])) {
    LeaveCriticalSection(DAT_baadab68);
    iVar5 = -0x7789fdbb;
    goto LAB_baaa6fda;
  }
  local_8 = 0xffffffff;
  if ((undefined *)*local_34 == &DAT_baada900) {
    puVar1[3] = puVar1[3] | 0x80;
  }
  if (param_2 != (HWND)0x0) {
    uVar4 = GetWindowLongA(param_2,-0x10);
    if ((uVar4 & 0xc00000) == 0x400000) {
      param_3 = param_3 | 4;
    }
  }
  local_30 = (HWND)puVar1[8];
  puVar1[8] = param_2;
  if (((param_3 & 0x40) == 0) || ((piVar9[1] & 0x10000U) != 0)) {
    puVar1[3] = puVar1[3] & 0xffffffbf;
  }
  else {
    puVar1[3] = puVar1[3] | 0x40;
  }
  if ((param_3 & 0x10) == 0) {
    if ((puVar1[3] & 1) != 0) {
      FUN_baaa73b0((int)param_1);
      FUN_baaa6960((int)puVar1);
      uVar4 = puVar1[3];
      puVar1[3] = uVar4 & 0xffffffbc;
      if ((uVar4 & 0x20) != 0) {
        local_20 = FUN_baaadef0((int)puVar1,(HWND)0x0,param_3);
        if (local_20 != 0) {
          LeaveCriticalSection(DAT_baadab68);
          iVar5 = local_20;
          goto LAB_baaa6fda;
        }
        puVar1[3] = puVar1[3] & 0xffffffdf;
        local_20 = 0;
      }
      if ((param_3 & 4) == 0) {
        BVar3 = IsWindow(local_30);
        if (BVar3 != 0) {
          SetWindowPos(local_30,(HWND)0xfffffffe,0,0,0,0,0x13);
        }
      }
    }
    if (1 < (uint)piVar9[0x176]) {
      if ((((piVar9[1] & 4U) == 0) && ((piVar9[1] & 0x20U) != 0)) &&
         (((puVar1[3] & 4) == 0 && (puVar1[0xf] == 0)))) {
        local_24 = (int *)0x0;
        iVar5 = FUN_baaa4a40((uint *)0x2,(DWORD *)&local_24,0,0);
        if (iVar5 < 0) {
          LeaveCriticalSection(DAT_baadab68);
          goto LAB_baaa6fda;
        }
        piVar6 = local_24 + 1;
        local_2c = *(int **)(local_24[1] + 4);
        *local_2c = *local_2c + puVar1[4] + -1;
        *piVar9 = *piVar9 + (1 - puVar1[4]);
        puVar7 = puVar1;
        puVar8 = local_b4;
        for (iVar5 = 0x13; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        puVar7 = (undefined4 *)*piVar6;
        puVar8 = puVar1;
        for (iVar5 = 0x13; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        puVar7 = local_b4;
        puVar8 = (undefined4 *)*piVar6;
        for (iVar5 = 0x13; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        uVar2 = puVar1[4];
        puVar1[4] = *(undefined4 *)(*piVar6 + 0x10);
        *(undefined4 *)(*piVar6 + 0x10) = uVar2;
        (**(code **)(*local_24 + 8))(local_24);
        piVar9 = local_2c;
      }
      if ((((1 < (uint)piVar9[0x176]) && (uVar4 = piVar9[1], (uVar4 & 4) == 0)) &&
          ((uVar4 & 0x20) != 0)) && ((uVar4 & 0x100) != 0)) {
        uVar4 = uVar4 | 8;
        goto LAB_baaa6f98;
      }
    }
  }
  else {
    if ((param_3 & 1) != 0) {
      piVar9[1] = piVar9[1] | 0x40;
      puVar1[3] = puVar1[3] | 2;
    }
    if ((param_3 & 0x20) == 0) {
      local_20 = FUN_baaadef0((int)puVar1,param_2,param_3);
      if (local_20 != 0) {
        LeaveCriticalSection(DAT_baadab68);
        iVar5 = local_20;
        goto LAB_baaa6fda;
      }
      puVar1[3] = puVar1[3] | 0x20;
      local_20 = 0;
    }
    if ((undefined4 *)piVar9[0xfe] != puVar1) {
      FUN_baaa6a70((int)puVar1,param_3);
      uVar4 = puVar1[3];
      puVar1[3] = uVar4 | 8;
      puVar1[3] = uVar4 & 0xffffffef | 8;
      SetForegroundWindow(param_2);
      puVar1[3] = puVar1[3] | 1;
    }
    if (((1 < (uint)piVar9[0x176]) && (uVar4 = piVar9[1], (uVar4 & 4) == 0)) &&
       ((uVar4 & 0x20) != 0)) {
      uVar4 = uVar4 & 0xfffffff7;
LAB_baaa6f98:
      piVar9[1] = uVar4;
      FUN_baaa1d50((int)piVar9);
    }
  }
  puVar1[3] = puVar1[3] | 4;
  LeaveCriticalSection(DAT_baadab68);
  iVar5 = 0;
LAB_baaa6fda:
  *unaff_FS_OFFSET = local_14;
  return iVar5;
}


