
/* ==== FUN_70049160 @ 70049160 ==== 
 * signature: uint __stdcall FUN_70049160(int param_1)
 * body: 70049160-70049638
 */

uint FUN_70049160(int param_1)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  code *pcVar4;
  BOOL BVar5;
  uint uVar6;
  int *lp;
  int iVar7;
  undefined4 *unaff_FS_OFFSET;
  int local_28 [2];
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700663a0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc4;
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  local_8 = 0;
  lp = (int *)0x0;
  if (param_1 != 0) {
    lp = *(int **)(param_1 + 4);
  }
  if (((lp == (int *)0x0) || (BVar5 = IsBadWritePtr(lp,0xe4), BVar5 != 0)) || (*lp != 0xe4)) {
    uVar6 = 0x88770082;
  }
  else {
    uVar6 = (lp[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uVar6 < 0) {
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    goto LAB_70049666;
  }
  local_8 = 0xffffffff;
  if (lp[0xd] == 0) {
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    uVar6 = 0x887700dc;
    goto LAB_70049666;
  }
  uVar6 = lp[3];
  lp[3] = uVar6 | 4;
  if ((uVar6 & 0x100) != 0) {
    lp[3] = uVar6 & 0xfffffeff | 4;
    SetEvent((HANDLE)lp[0x18]);
  }
  LeaveCriticalSection(DAT_70067d18);
  FUN_70049110((HANDLE)lp[0x1d],(HANDLE)lp[0x1e]);
  lp[0x1d] = 0;
  lp[0x1e] = 0;
  EnterCriticalSection(DAT_70067d18);
  puVar1 = (undefined4 *)lp[5];
  while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)puVar3[0x12];
    if (((puVar3[1] & 8) != 0) && ((puVar3[1] & 1) == 0)) {
      FUN_7004a920((int)lp,puVar3,1);
    }
  }
  puVar1 = (undefined4 *)lp[6];
  while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)puVar3[0x14];
    if ((undefined4 *)lp[0x1a] != puVar3) {
      FUN_7004acc0((int)lp,puVar3,0);
      puVar1 = (undefined4 *)lp[6];
    }
  }
  iVar7 = 0;
  if ((lp[0xd] == 0) || ((*(uint *)(lp[0xd] + 4) & 0x100) == 0)) {
LAB_70049342:
    if ((undefined4 *)lp[7] != (undefined4 *)0x0) {
      FUN_7004a920((int)lp,(undefined4 *)lp[7],1);
    }
  }
  else if (lp[7] != 0) {
    if (((*(uint *)(lp[7] + 4) & 2) != 0) && (local_20 = 0, lp[0xb] != 0)) {
      do {
        if ((*(int *)(lp[8] + iVar7) == -1) &&
           (pvVar2 = (LPVOID)((int *)(lp[8] + iVar7))[2], pvVar2 != (LPVOID)0x0)) {
          FUN_70059290((int)pvVar2);
          FUN_70057c00(pvVar2);
        }
        iVar7 = iVar7 + 0xc;
        local_20 = local_20 + 1;
      } while (local_20 < (uint)lp[0xb]);
    }
    goto LAB_70049342;
  }
  lp[7] = 0;
  if ((undefined4 *)lp[0x1a] != (undefined4 *)0x0) {
    FUN_7004acc0((int)lp,(undefined4 *)lp[0x1a],0);
  }
  lp[6] = 0;
  lp[0x1a] = 0;
  puVar1 = (undefined4 *)lp[5];
  while (puVar1 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)puVar1[0x12];
    FUN_7004a920((int)lp,puVar1,0);
    puVar1 = puVar3;
  }
  lp[5] = 0;
  LeaveCriticalSection(DAT_70067d18);
  if ((lp[3] & 0x200U) == 0) {
    if (*(int *)(lp[4] + 0x44) == 0) {
      pcVar4 = *(code **)(lp[4] + 0x18);
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)();
      }
    }
    else {
      local_28[0] = lp[0x30];
      (**(code **)(lp[4] + 0x44))(local_28);
    }
  }
  else {
    FUN_70061420((int *)lp[0x37]);
  }
  EnterCriticalSection(DAT_70067d18);
  puVar1 = (undefined4 *)lp[0xe];
  while (puVar1 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)puVar1[4];
    if ((LPVOID)*puVar1 != (LPVOID)0x0) {
      FUN_70057c00((LPVOID)*puVar1);
    }
    FUN_70057c00(puVar1);
    lp[0xf] = lp[0xf] + -1;
    puVar1 = puVar3;
  }
  lp[0xe] = 0;
  if (lp[0xd] != 0) {
    if ((*(uint *)(lp[0xd] + 4) & 0x100) != 0) {
      if (lp[0x1f] != 0) {
        FUN_70046960(lp[0x1f],0);
        FUN_70057c00((LPVOID)lp[0x1f]);
        lp[0x1f] = 0;
      }
      if (lp[0x28] != 0) {
        FUN_70059ee0();
        FUN_70057c00((LPVOID)lp[0x28]);
        lp[0x28] = 0;
      }
      if (lp[0x26] != 0) {
        FUN_70046840(lp[0x26],0);
        FUN_70057c00((LPVOID)lp[0x26]);
        lp[0x26] = 0;
      }
      if (lp[0x29] != 0) {
        FUN_70059e80();
        FUN_70057c00((LPVOID)lp[0x29]);
        lp[0x29] = 0;
      }
      if (lp[0x23] != 0) {
        FUN_7005a5a0(lp[0x23]);
        lp[0x23] = 0;
      }
      if (lp[0x2c] != 0) {
        FUN_7005a5a0(lp[0x2c]);
        lp[0x2c] = 0;
      }
      if (lp[0x2a] != 0) {
        FUN_7005a5a0(lp[0x2a]);
        lp[0x2a] = 0;
      }
      if (lp[0x2b] != 0) {
        FUN_7005a5a0(lp[0x2b]);
        lp[0x2b] = 0;
      }
      if ((LPVOID)lp[0x24] != (LPVOID)0x0) {
        FUN_70057c00((LPVOID)lp[0x24]);
        lp[0x24] = 0;
      }
      if (lp[0x22] != 0) {
        FUN_7005a550(lp[0x22],0);
        lp[0x22] = 0;
      }
      lp[0x27] = 0;
      lp[0x20] = 0;
      lp[0x21] = 0;
    }
    if (lp[0xd] != 0) {
      FUN_70045920(lp[0xd],0);
      FUN_70057c00((LPVOID)lp[0xd]);
      lp[0xd] = 0;
    }
  }
  if ((LPVOID)lp[8] != (LPVOID)0x0) {
    FUN_70057c00((LPVOID)lp[8]);
  }
  lp[8] = 0;
  lp[0xb] = 0;
  lp[0xc] = 0;
  FUN_70049090((int)lp);
  if ((lp[3] & 1U) != 0) {
    FUN_700490c0((int)lp);
    lp[3] = lp[3] & 0xfffffffe;
  }
  lp[3] = lp[3] & 0xffffcae0;
  LeaveCriticalSection(DAT_70067d20);
  LeaveCriticalSection(DAT_70067d18);
  uVar6 = 0;
LAB_70049666:
  *unaff_FS_OFFSET = local_14;
  return uVar6;
}


