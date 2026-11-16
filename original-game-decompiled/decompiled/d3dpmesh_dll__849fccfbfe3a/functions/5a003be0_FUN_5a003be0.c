
/* ==== FUN_5a003be0 @ 5a003be0 ==== 
 * signature: undefined4 __stdcall FUN_5a003be0(int param_1, undefined4 param_2, int param_3)
 * body: 5a003be0-5a004579
 */

undefined4 FUN_5a003be0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint local_c;
  
  if (*(int *)(param_3 + 0xd0) == 0) {
    *(undefined4 *)(param_3 + 0x94) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_3 + 0x98) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_3 + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(param_3 + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(param_3 + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
    *(undefined4 *)(param_3 + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
    *(undefined4 *)(param_3 + 8) = 7;
    *(undefined4 *)(param_3 + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
    *(undefined4 *)(param_3 + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
    *(undefined4 *)(param_3 + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
    *(undefined4 *)(param_3 + 0xe4) = *(undefined4 *)(param_1 + 0xe4);
    *(undefined4 *)(param_3 + 0xec) = *(undefined4 *)(param_1 + 0xec);
    *(undefined4 *)(param_3 + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
    *(undefined4 *)(param_3 + 0xf4) = *(undefined4 *)(param_1 + 0xf4);
    *(undefined4 *)(param_3 + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
    *(undefined4 *)(param_3 + 0xfc) = *(undefined4 *)(param_1 + 0xfc);
    *(undefined4 *)(param_3 + 0x104) = *(undefined4 *)(param_1 + 0x104);
    *(undefined4 *)(param_3 + 0x100) = *(undefined4 *)(param_1 + 0x100);
    *(undefined4 *)(param_3 + 0x108) = *(undefined4 *)(param_1 + 0x108);
    *(undefined4 *)(param_3 + 0xdc) = *(undefined4 *)(param_1 + 0xdc);
    FUN_5a001250(*(int **)(param_1 + 0xdc));
    pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x104) * 2);
    *(LPVOID *)(param_3 + 0xb0) = pvVar2;
    pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x104) * 2);
    *(LPVOID *)(param_3 + 0xb8) = pvVar2;
    pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x104) * 2);
    *(LPVOID *)(param_3 + 0xb4) = pvVar2;
    pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x104) * 2);
    *(LPVOID *)(param_3 + 0xac) = pvVar2;
    pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x104) * 2);
    *(LPVOID *)(param_3 + 0xc0) = pvVar2;
    pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x104) * 0x50);
    *(LPVOID *)(param_3 + 0x1c) = pvVar2;
    pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x104) << 2);
    *(LPVOID *)(param_3 + 0x28) = pvVar2;
    pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x104) << 2);
    *(LPVOID *)(param_3 + 0x34) = pvVar2;
    pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x104) * 2);
    *(LPVOID *)(param_3 + 0xbc) = pvVar2;
    if (((((*(int *)(param_3 + 0xb0) == 0) || (*(int *)(param_3 + 0xb8) == 0)) ||
         (*(int *)(param_3 + 0xb4) == 0)) ||
        ((*(int *)(param_3 + 0xac) == 0 || (*(int *)(param_3 + 0xc0) == 0)))) ||
       ((*(int *)(param_3 + 0x1c) == 0 || (*(int *)(param_3 + 0xbc) == 0)))) {
      uVar1 = 0x8007000e;
    }
    else {
      for (local_c = 0; local_c < *(uint *)(param_1 + 0x104); local_c = local_c + 1) {
        *(undefined2 *)(*(int *)(param_3 + 0xb0) + local_c * 2) =
             *(undefined2 *)(*(int *)(param_1 + 0xb0) + local_c * 2);
        *(undefined2 *)(*(int *)(param_3 + 0xb8) + local_c * 2) =
             *(undefined2 *)(*(int *)(param_1 + 0xb8) + local_c * 2);
        *(undefined2 *)(*(int *)(param_3 + 0xb4) + local_c * 2) =
             *(undefined2 *)(*(int *)(param_1 + 0xb4) + local_c * 2);
        *(undefined2 *)(*(int *)(param_3 + 0xac) + local_c * 2) =
             *(undefined2 *)(*(int *)(param_1 + 0xac) + local_c * 2);
        *(undefined2 *)(*(int *)(param_3 + 0xc0) + local_c * 2) =
             *(undefined2 *)(*(int *)(param_1 + 0xc0) + local_c * 2);
        puVar4 = (undefined4 *)(*(int *)(param_1 + 0x1c) + local_c * 0x50);
        puVar5 = (undefined4 *)(*(int *)(param_3 + 0x1c) + local_c * 0x50);
        for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        *(undefined4 *)(*(int *)(param_3 + 0x28) + local_c * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x28) + local_c * 4);
        *(undefined4 *)(*(int *)(param_3 + 0x34) + local_c * 4) = 0;
        *(undefined2 *)(*(int *)(param_3 + 0xbc) + local_c * 2) =
             *(undefined2 *)(*(int *)(param_1 + 0xbc) + local_c * 2);
      }
      pvVar2 = FUN_5a001150(*(int *)(param_1 + 0xfc) * 2);
      *(LPVOID *)(param_3 + 0xd4) = pvVar2;
      pvVar2 = FUN_5a001150(*(int *)(param_1 + 0xfc) << 5);
      *(LPVOID *)(param_3 + 0x18) = pvVar2;
      pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x100) * 6);
      *(LPVOID *)(param_3 + 0x14) = pvVar2;
      pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x100) * 6);
      *(LPVOID *)(param_3 + 0xd8) = pvVar2;
      if (*(int *)(param_1 + 0x160) != 0) {
        pvVar2 = FUN_5a001150(*(int *)(param_1 + 0x100) << 2);
        *(LPVOID *)(param_3 + 0x160) = pvVar2;
        if (*(int *)(param_3 + 0x160) == 0) {
          return 0x8007000e;
        }
        for (local_c = 0; local_c < *(uint *)(param_1 + 0x100); local_c = local_c + 1) {
          *(undefined4 *)(*(int *)(param_3 + 0x160) + local_c * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0x160) + local_c * 4);
        }
      }
      pvVar2 = FUN_5a001150(*(SIZE_T *)(param_1 + 0x100));
      *(LPVOID *)(param_3 + 0x164) = pvVar2;
      if (((*(int *)(param_3 + 0xd4) == 0) || (*(int *)(param_3 + 0x18) == 0)) ||
         ((*(int *)(param_3 + 0x14) == 0 ||
          ((*(int *)(param_3 + 0xd8) == 0 || (*(int *)(param_3 + 0x164) == 0)))))) {
        uVar1 = 0x8007000e;
      }
      else {
        for (local_c = 0; local_c < *(uint *)(param_1 + 0xfc); local_c = local_c + 1) {
          *(undefined2 *)(*(int *)(param_3 + 0xd4) + local_c * 2) =
               *(undefined2 *)(*(int *)(param_1 + 0xd4) + local_c * 2);
          puVar4 = (undefined4 *)(*(int *)(param_1 + 0x18) + local_c * 0x20);
          puVar5 = (undefined4 *)(*(int *)(param_3 + 0x18) + local_c * 0x20);
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
        }
        *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_3 + 0x14);
        for (local_c = 0; local_c < *(uint *)(param_1 + 0x100); local_c = local_c + 1) {
          *(undefined2 *)(*(int *)(param_3 + 0x10) + local_c * 6) =
               *(undefined2 *)(*(int *)(param_1 + 0x10) + local_c * 6);
          *(undefined2 *)(*(int *)(param_3 + 0x10) + 2 + local_c * 6) =
               *(undefined2 *)(*(int *)(param_1 + 0x10) + 2 + local_c * 6);
          *(undefined2 *)(*(int *)(param_3 + 0x10) + 4 + local_c * 6) =
               *(undefined2 *)(*(int *)(param_1 + 0x10) + 4 + local_c * 6);
          *(undefined2 *)(*(int *)(param_3 + 0xd8) + local_c * 6) =
               *(undefined2 *)(*(int *)(param_1 + 0xd8) + local_c * 6);
          *(undefined2 *)(*(int *)(param_3 + 0xd8) + 2 + local_c * 6) =
               *(undefined2 *)(*(int *)(param_1 + 0xd8) + 2 + local_c * 6);
          *(undefined2 *)(*(int *)(param_3 + 0xd8) + 4 + local_c * 6) =
               *(undefined2 *)(*(int *)(param_1 + 0xd8) + 4 + local_c * 6);
          *(undefined1 *)(*(int *)(param_3 + 0x164) + local_c) =
               *(undefined1 *)(*(int *)(param_1 + 0x164) + local_c);
        }
        *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_1 + 0x30);
        *(undefined4 *)(param_3 + 0x24) = param_2;
        *(undefined4 *)(param_3 + 0xd0) = 1;
        FID_conflict__memcpy((void *)(param_3 + 0x114),(void *)(param_1 + 0x114),0x20);
        *(undefined4 *)(param_3 + 0x144) = *(undefined4 *)(param_1 + 0x144);
        *(undefined4 *)(param_3 + 0x148) = *(undefined4 *)(param_1 + 0x148);
        *(undefined4 *)(param_3 + 0xec) = *(undefined4 *)(param_1 + 0xec);
        *(undefined4 *)(param_3 + 0x178) = *(undefined4 *)(param_1 + 0x178);
        *(undefined4 *)(param_3 + 0x17c) = *(undefined4 *)(param_1 + 0x17c);
        *(undefined4 *)(param_3 + 0x150) = *(undefined4 *)(param_1 + 0x150);
        *(undefined4 *)(param_3 + 0x154) = *(undefined4 *)(param_1 + 0x154);
        *(undefined4 *)(param_3 + 0x174) = *(undefined4 *)(param_1 + 0x174);
        *(undefined4 *)(param_3 + 0x158) = *(undefined4 *)(param_1 + 0x158);
        pvVar2 = FUN_5a001150((*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xe0)) * 2);
        *(LPVOID *)(param_3 + 0x16c) = pvVar2;
        pvVar2 = FUN_5a001150((*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xe0)) * 2);
        *(LPVOID *)(param_3 + 0x170) = pvVar2;
        if ((*(int *)(param_3 + 0x170) == 0) || (*(int *)(param_3 + 0x16c) == 0)) {
          uVar1 = 0x8007000e;
        }
        else {
          if (*(int *)(param_1 + 0x168) != 0) {
            pvVar2 = FUN_5a001150(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xe0));
            *(LPVOID *)(param_3 + 0x168) = pvVar2;
            if (*(int *)(param_3 + 0x168) == 0) {
              return 0x8007000e;
            }
            for (local_c = 0; local_c < (uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xe0));
                local_c = local_c + 1) {
              *(undefined1 *)(*(int *)(param_3 + 0x168) + local_c) =
                   *(undefined1 *)(*(int *)(param_1 + 0x168) + local_c);
            }
          }
          for (local_c = 0; local_c < (uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xe0));
              local_c = local_c + 1) {
            *(undefined2 *)(*(int *)(param_3 + 0x16c) + local_c * 2) =
                 *(undefined2 *)(*(int *)(param_1 + 0x16c) + local_c * 2);
            *(undefined2 *)(*(int *)(param_3 + 0x170) + local_c * 2) =
                 *(undefined2 *)(*(int *)(param_1 + 0x170) + local_c * 2);
          }
          uVar1 = 0;
        }
      }
    }
  }
  else {
    uVar1 = 0x88760005;
  }
  return uVar1;
}


