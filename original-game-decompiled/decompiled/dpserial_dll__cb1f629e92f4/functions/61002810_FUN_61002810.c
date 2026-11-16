
/* ==== FUN_61002810 @ 61002810 ==== 
 * signature: undefined4 __stdcall FUN_61002810(int param_1, LPCSTR param_2, uint * param_3, uint param_4)
 * body: 61002810-6100290a
 */

undefined4 FUN_61002810(int param_1,LPCSTR param_2,uint *param_3,uint param_4)

{
  int iVar1;
  undefined4 *hMem;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint *puVar10;
  
  iVar1 = *(int *)(param_1 + 0xbb0);
  if (iVar1 == *(int *)(param_1 + 0xbac)) {
    *(int *)(param_1 + 0xbb0) = iVar1 + 0x10;
    puVar3 = LocalAlloc(0,iVar1 * 4 + 0x40);
    if (puVar3 == (undefined4 *)0x0) {
      *(int *)(param_1 + 0xbb0) = iVar1;
      return 0x8007000e;
    }
    hMem = *(undefined4 **)(param_1 + 0xba8);
    if (hMem != (undefined4 *)0x0) {
      uVar7 = *(uint *)(param_1 + 0xbac);
      puVar8 = hMem;
      puVar9 = puVar3;
      for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      LocalFree(hMem);
    }
    *(undefined4 **)(param_1 + 0xba8) = puVar3;
  }
  iVar4 = lstrlenA(param_2);
  iVar1 = *(int *)(param_1 + 0xba8);
  iVar2 = *(int *)(param_1 + 0xbac);
  puVar5 = LocalAlloc(0,param_4 + iVar4 + 5);
  *(uint **)(iVar1 + iVar2 * 4) = puVar5;
  if (puVar5 != (uint *)0x0) {
    *puVar5 = param_4;
    puVar10 = puVar5;
    for (uVar7 = param_4 >> 2; puVar10 = puVar10 + 1, uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar10 = *param_3;
      param_3 = param_3 + 1;
    }
    for (uVar7 = param_4 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(char *)puVar10 = (char)*param_3;
      param_3 = (uint *)((int)param_3 + 1);
      puVar10 = (uint *)((int)puVar10 + 1);
    }
    lstrcpyA((LPSTR)((int)puVar5 + param_4 + 4),param_2);
    *(int *)(param_1 + 0xbac) = *(int *)(param_1 + 0xbac) + 1;
    return 0;
  }
  return 0x8007000e;
}


