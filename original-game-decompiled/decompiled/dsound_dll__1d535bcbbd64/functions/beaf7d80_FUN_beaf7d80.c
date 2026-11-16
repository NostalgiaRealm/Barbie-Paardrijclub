
/* ==== FUN_beaf7d80 @ beaf7d80 ==== 
 * signature: undefined4 __cdecl FUN_beaf7d80(uint param_1, undefined4 * param_2, void * param_3, undefined4 param_4, undefined4 * param_5)
 * body: beaf7d80-beaf7efe
 */

undefined4 __cdecl
FUN_beaf7d80(uint param_1,undefined4 *param_2,void *param_3,undefined4 param_4,undefined4 *param_5)

{
  SIZE_T ucb;
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  BOOL BVar5;
  uint *puVar6;
  DWORD DVar7;
  int iVar8;
  uint *puVar9;
  undefined4 *puVar10;
  uint uStack_8;
  
  *param_5 = 0;
  ucb = (int)param_2 * 8;
  BVar5 = IsBadReadPtr(param_3,ucb);
  if (BVar5 != 0) {
    return 0x80070057;
  }
  if (param_3 != (void *)0x0) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    if (param_3 != (void *)0x0) {
      puVar6 = (uint *)FUN_beb08f20(ucb);
      if (puVar6 == (uint *)0x0) {
        return 0x8007000e;
      }
      goto LAB_beaf7df0;
    }
  }
  puVar6 = (uint *)0x0;
LAB_beaf7df0:
  iVar8 = 0;
  RtlMoveMemory(puVar6,param_3,ucb);
  if ((undefined4 *)0x1 < param_2) {
    do {
      puVar1 = puVar6 + iVar8 * 2 + 2;
      uVar2 = puVar6[iVar8 * 2];
      puVar9 = puVar6 + iVar8 * 2;
      if (*puVar1 < uVar2) {
        uVar3 = puVar9[1];
        uVar4 = puVar1[1];
        *puVar9 = *puVar1;
        puVar9[1] = uVar4;
        *puVar1 = uVar2;
        puVar1[1] = uVar3;
        iVar8 = 0;
      }
      else {
        iVar8 = iVar8 + 1;
      }
    } while ((undefined4 *)(iVar8 + 1U) < param_2);
  }
  puVar10 = (undefined4 *)0x0;
  puVar9 = puVar6;
  if (param_2 != (undefined4 *)0x0) {
    do {
      if ((*puVar9 != 0xffffffff) && (uStack_8 <= *puVar9)) {
        FUN_beb08f40(puVar6);
        return 0x80070057;
      }
      DVar7 = WaitForSingleObjectEx((HANDLE)puVar9[1],0,0);
      if ((DVar7 != 0) && (DVar7 != 0x102)) {
        FUN_beb08f40(puVar6);
        return 0x80070057;
      }
      puVar10 = (undefined4 *)((int)puVar10 + 1);
      if (puVar10 < param_2) {
        if (*puVar9 == 0xffffffff) {
          FUN_beb08f40(puVar6);
          return 0x80070057;
        }
        if (puVar9[2] / param_1 <= *puVar9 / param_1) {
          FUN_beb08f40(puVar6);
          return 0x80070057;
        }
      }
      puVar9 = puVar9 + 2;
    } while (puVar10 < param_2);
  }
  *param_2 = puVar6;
  return 0;
}


