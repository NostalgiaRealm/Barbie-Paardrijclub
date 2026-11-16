
/* ==== FUN_baaa3bb0 @ baaa3bb0 ==== 
 * signature: undefined4 __cdecl FUN_baaa3bb0(int param_1, int param_2)
 * body: baaa3bb0-baaa420c
 */

undefined4 __cdecl FUN_baaa3bb0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_f4 [8];
  uint local_d4;
  undefined1 local_c8 [40];
  uint local_a0 [4];
  int local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_baad8210;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff00;
  local_8 = 0;
  puVar7 = (undefined4 *)(*(int *)(param_1 + 0x170) + 0x294);
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  puVar7 = (undefined4 *)(*(int *)(param_1 + 0x170) + 0x21c);
  for (iVar5 = 0x12; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  iVar5 = *(int *)(param_1 + 0x170);
  *(undefined4 *)(iVar5 + 0x270) = 0;
  *(undefined4 *)(iVar5 + 0x274) = 0;
  *(undefined4 *)(iVar5 + 0x278) = 0;
  iVar5 = *(int *)(param_1 + 0x170);
  *(undefined4 *)(iVar5 + 700) = 0;
  *(undefined4 *)(iVar5 + 0x2c0) = 0;
  *(undefined4 *)(iVar5 + 0x2c4) = 0;
  *(undefined4 *)(iVar5 + 0x2c8) = 0;
  iVar5 = FUN_baac8b60(0x1c);
  *(int *)(param_1 + 0x5c4) = iVar5;
  if (iVar5 == 0) {
    uVar2 = 0;
    goto LAB_baaa421f;
  }
  if ((*(byte *)(param_2 + 0x1b4) & 4) != 0) {
    BVar3 = IsBadCodePtr(*(FARPROC *)(param_2 + 0x1a0));
    if (BVar3 != 0) {
      FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
      uVar2 = 0;
      goto LAB_baaa421f;
    }
    local_84 = 0xd7b70ee0;
    local_80 = 0x11cf4340;
    local_7c = 0x200063b0;
    local_78 = 0x35cdc2af;
    DVar4 = GetCurrentProcessId();
    local_78 = local_78 + DVar4;
    local_20 = FUN_baaa2220(*(undefined **)(param_2 + 0x1a0),local_f4,local_c8,0x28,&local_84,
                            param_1);
    if (local_20 == 0) {
      FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
      uVar2 = 0;
      goto LAB_baaa421f;
    }
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0x170) + 0x294);
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    local_20 = FUN_baaa2220(*(undefined **)(param_2 + 0x1a0),local_f4,
                            *(int *)(param_1 + 0x170) + 0x294,0x18,(undefined4 *)&DAT_baad8150,
                            param_1);
    if (local_20 == -0x7789ff22) {
      FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
      uVar2 = 0;
      goto LAB_baaa421f;
    }
    if (local_20 == 0) {
      puVar6 = (uint *)(*(int *)(param_1 + 0x170) + 0x294);
      uVar1 = *puVar6;
      if ((((uVar1 & 3) != 0) || (uVar1 < 0x18)) || (local_d4 < 0x18)) {
        FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
        uVar2 = 0;
        goto LAB_baaa421f;
      }
      iVar5 = FUN_baaa4230(puVar6);
      if (iVar5 == 0) {
        FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
        uVar2 = 0;
        goto LAB_baaa421f;
      }
    }
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0x170) + 0x21c);
    for (iVar5 = 0x12; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    local_20 = FUN_baaa2220(*(undefined **)(param_2 + 0x1a0),local_f4,
                            *(int *)(param_1 + 0x170) + 0x21c,0x48,(undefined4 *)&DAT_baad8160,
                            param_1);
    if (local_20 == -0x7789ff22) {
      FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
      uVar2 = 0;
      goto LAB_baaa421f;
    }
    if (local_20 == 0) {
      puVar6 = (uint *)(*(int *)(param_1 + 0x170) + 0x21c);
      uVar1 = *puVar6;
      if ((((uVar1 & 3) != 0) || (uVar1 < 0x48)) || (local_d4 < 0x48)) {
        FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
        uVar2 = 0;
        goto LAB_baaa421f;
      }
      iVar5 = FUN_baaa4230(puVar6);
      if (iVar5 == 0) {
        FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
        uVar2 = 0;
        goto LAB_baaa421f;
      }
    }
    iVar5 = *(int *)(param_1 + 0x170);
    *(undefined4 *)(iVar5 + 0x270) = 0;
    *(undefined4 *)(iVar5 + 0x274) = 0;
    *(undefined4 *)(iVar5 + 0x278) = 0;
    local_20 = FUN_baaa2220(*(undefined **)(param_2 + 0x1a0),local_f4,
                            *(int *)(param_1 + 0x170) + 0x270,0xc,(undefined4 *)&DAT_baad8170,
                            param_1);
    if (local_20 == -0x7789ff22) {
      FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
      uVar2 = 0;
      goto LAB_baaa421f;
    }
    if (local_20 == 0) {
      puVar6 = (uint *)(*(int *)(param_1 + 0x170) + 0x270);
      uVar1 = *puVar6;
      if ((((uVar1 & 3) != 0) || (uVar1 < 0xc)) || (local_d4 < 0xc)) {
        FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
        uVar2 = 0;
        goto LAB_baaa421f;
      }
      iVar5 = FUN_baaa4230(puVar6);
      if (iVar5 == 0) {
        FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
        uVar2 = 0;
        goto LAB_baaa421f;
      }
    }
    puVar6 = local_a0;
    for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    local_20 = FUN_baaa2220(*(undefined **)(param_2 + 0x1a0),local_f4,local_a0,0x1c,
                            (undefined4 *)&DAT_baad8190,param_1);
    if (local_20 == -0x7789ff22) {
      FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
      uVar2 = 0;
      goto LAB_baaa421f;
    }
    if (local_20 == 0) {
      if ((((local_a0[0] & 3) != 0) || (local_a0[0] < 0x1c)) || (local_d4 < 4)) {
        FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
        uVar2 = 0;
        goto LAB_baaa421f;
      }
      iVar5 = FUN_baaa4230(local_a0);
      if (iVar5 == 0) {
        FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
        uVar2 = 0;
        goto LAB_baaa421f;
      }
      if (local_90 == 0) {
        if ((local_8c != 0) || (local_88 != 0)) {
LAB_baaa415e:
          FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
          uVar2 = 0;
          goto LAB_baaa421f;
        }
      }
      else if ((local_8c == 0) || (local_88 == 0)) goto LAB_baaa415e;
      if (local_90 == 0) {
        if ((*(byte *)(*(int *)(param_2 + 0x1c0) + 0x11) & 4) != 0) {
          FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
          uVar2 = 0;
          goto LAB_baaa421f;
        }
      }
      else if ((*(byte *)(*(int *)(param_2 + 0x1c0) + 0x11) & 4) == 0) {
        FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
        uVar2 = 0;
        goto LAB_baaa421f;
      }
      puVar6 = local_a0;
      puVar8 = *(uint **)(param_1 + 0x5c4);
      for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
    }
    iVar5 = *(int *)(param_1 + 0x170);
    *(undefined4 *)(iVar5 + 700) = 0;
    *(undefined4 *)(iVar5 + 0x2c0) = 0;
    *(undefined4 *)(iVar5 + 0x2c4) = 0;
    *(undefined4 *)(iVar5 + 0x2c8) = 0;
    local_20 = FUN_baaa2220(*(undefined **)(param_2 + 0x1a0),local_f4,
                            *(int *)(param_1 + 0x170) + 700,0x10,(undefined4 *)&DAT_baad81b0,param_1
                           );
    if (local_20 == -0x7789ff22) {
      FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
      uVar2 = 0;
      goto LAB_baaa421f;
    }
    if (local_20 == 0) {
      puVar6 = (uint *)(*(int *)(param_1 + 0x170) + 700);
      uVar1 = *puVar6;
      if ((((uVar1 & 3) != 0) || (uVar1 < 0x10)) || (local_d4 < 0x10)) {
        FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
        uVar2 = 0;
        goto LAB_baaa421f;
      }
      iVar5 = FUN_baaa4230(puVar6);
      if (iVar5 == 0) {
        FUN_baac8b80(*(LPVOID *)(param_1 + 0x5c4));
        uVar2 = 0;
        goto LAB_baaa421f;
      }
    }
  }
  uVar2 = 1;
LAB_baaa421f:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


