
/* ==== FUN_baacbd30 @ baacbd30 ==== 
 * signature: undefined4 __cdecl FUN_baacbd30(int param_1)
 * body: baacbd30-baacc0a6
 */

undefined4 __cdecl FUN_baacbd30(int param_1)

{
  undefined4 uVar1;
  HDC pHVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  _union_530 local_24 [6];
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x5dc) == 0) {
    uVar1 = FUN_baac8b60(0x42c);
    *(undefined4 *)(param_1 + 0x5dc) = uVar1;
  }
  if (*(int *)(param_1 + 0x5e0) == 0) {
    uVar1 = FUN_baac8b60(0x42c);
    *(undefined4 *)(param_1 + 0x5e0) = uVar1;
  }
  if ((*(int *)(param_1 + 0x5dc) != 0) && (*(int *)(param_1 + 0x5e0) != 0)) {
    if (DAT_baad9040 == 0) {
      DAT_baadcb70 = 0;
      GetSystemInfo((LPSYSTEM_INFO)&local_24[0].s);
      DAT_baadcb74 = local_24[0].s.wProcessorArchitecture;
      DAT_baadcb78 = local_c;
    }
    DAT_baad9040 = DAT_baad9040 + 1;
    *(undefined4 *)(param_1 + 0x198) = 1;
    if ((*(uint *)(param_1 + 4) & 0x800000) == 0) {
      *(undefined4 *)(param_1 + 0x1a0) = 0;
      *(undefined4 *)(param_1 + 0x194) = 0;
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      *(undefined4 *)(param_1 + 0x19c) = 0;
      *(undefined4 *)(param_1 + 0x23c) = 0;
      *(undefined4 *)(param_1 + 0x268) = 0;
      *(undefined4 *)(param_1 + 0x294) = 0;
      *(undefined4 *)(param_1 + 0x244) = 0;
      *(undefined4 *)(param_1 + 0x270) = 0;
      *(undefined4 *)(param_1 + 0x29c) = 0;
      *(undefined4 *)(param_1 + 0x240) = 0;
      *(undefined4 *)(param_1 + 0x26c) = 0;
      iVar3 = 8;
      *(undefined4 *)(param_1 + 0x214) = 0xc21040;
      *(undefined4 *)(param_1 + 0x1c8) = 0x500;
      *(undefined4 *)(param_1 + 0x298) = 0;
      puVar6 = (undefined4 *)(param_1 + 500);
      do {
        *puVar6 = 0;
        iVar3 = iVar3 + -1;
        puVar6[0x15] = 0;
        puVar6[0x20] = 0;
        puVar6[0x2b] = 0;
        puVar6 = puVar6 + 1;
      } while (iVar3 != 0);
      puVar6 = &DAT_baad9c88;
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x170) + 0x100);
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar6 = &DAT_baad9cc8;
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x170) + 0x130);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar5 = puVar5 + 1;
      }
      iVar3 = *(int *)(param_1 + 0x170);
      *(undefined4 *)(iVar3 + 0x170) = DAT_baad9cb8;
      *(undefined4 *)(iVar3 + 0x174) = DAT_baad9cbc;
      *(undefined4 *)(iVar3 + 0x178) = DAT_baad9cc0;
      *(undefined4 *)(iVar3 + 0x17c) = DAT_baad9cc4;
      puVar6 = &DAT_baad9d08;
    }
    else {
      pHVar2 = FUN_baaa44a0((LPCSTR)(param_1 + 0x438));
      FUN_baacbc60(pHVar2,*(LPBITMAPINFO *)(param_1 + 0x5dc));
      FUN_baacbc60(pHVar2,*(LPBITMAPINFO *)(param_1 + 0x5e0));
      FUN_baaa4440(pHVar2);
      if ((*(uint *)(param_1 + 4) & 0x100) != 0) {
        FUN_baac9b60(param_1);
      }
      *(undefined4 *)(param_1 + 0x194) = 0xf4408241;
      *(undefined4 *)(param_1 + 0x1a0) = 0x3fcc0;
      *(undefined4 *)(param_1 + 0x19c) = 0x200;
      *(undefined4 *)(param_1 + 0x23c) = 0xf4408241;
      *(undefined4 *)(param_1 + 0x268) = 0xf4408241;
      *(undefined4 *)(param_1 + 0x294) = 0xf4408241;
      *(undefined4 *)(param_1 + 0x244) = 0x3fcc0;
      *(undefined4 *)(param_1 + 0x270) = 0x3fcc0;
      *(undefined4 *)(param_1 + 0x29c) = 0x3fcc0;
      *(undefined4 *)(param_1 + 0x240) = 0x200;
      *(undefined4 *)(param_1 + 0x26c) = 0x200;
      *(undefined4 *)(param_1 + 0x298) = 0x200;
      *(undefined4 *)(param_1 + 0x1a8) = 0x347;
      *(undefined4 *)(param_1 + 0x214) = 0xc21350;
      *(undefined4 *)(param_1 + 0x1c8) = 0x500;
      puVar6 = &DAT_baad9bc8;
      puVar5 = (undefined4 *)(param_1 + 500);
      do {
        puVar4 = puVar6 + 1;
        *puVar5 = *puVar6;
        puVar5[0x15] = *puVar6;
        puVar5[0x20] = *puVar6;
        puVar5[0x2b] = *puVar6;
        puVar6 = puVar4;
        puVar5 = puVar5 + 1;
      } while (puVar4 < &DAT_baad9be8);
      puVar6 = &DAT_baad9be8;
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x170) + 0x100);
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar6 = &DAT_baad9c28;
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x170) + 0x130);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar5 = puVar5 + 1;
      }
      iVar3 = *(int *)(param_1 + 0x170);
      *(undefined4 *)(iVar3 + 0x170) = DAT_baad9c18;
      *(undefined4 *)(iVar3 + 0x174) = DAT_baad9c1c;
      *(undefined **)(iVar3 + 0x178) = PTR_FUN_baad9c20;
      *(undefined **)(iVar3 + 0x17c) = PTR_FUN_baad9c24;
      puVar6 = &DAT_baad9c68;
    }
    puVar4 = (undefined4 *)(param_1 + 500);
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x170) + 0x1b8);
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar5 = puVar5 + 1;
    }
    if (*(int *)(param_1 + 0x5f8) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x5f8) + 4) = *(undefined4 *)(param_1 + 0x194);
      *(undefined4 *)(*(int *)(param_1 + 0x5f8) + 8) = *(undefined4 *)(param_1 + 0x198);
      *(undefined4 *)(*(int *)(param_1 + 0x5f8) + 0x10) = *(undefined4 *)(param_1 + 0x1a0);
      iVar3 = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x5f8) + 0xc) = *(undefined4 *)(param_1 + 0x19c);
      do {
        uVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + 4;
        *(undefined4 *)(*(int *)(param_1 + 0x5f8) + 0x10 + iVar3) = uVar1;
      } while (iVar3 < 0x20);
    }
    return 1;
  }
  return 0;
}


