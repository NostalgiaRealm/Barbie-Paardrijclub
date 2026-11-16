
/* ==== FUN_baad4990 @ baad4990 ==== 
 * signature: undefined4 __cdecl FUN_baad4990(int param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, undefined2 param_7)
 * body: baad4990-baad4aba
 */

undefined4 __cdecl
FUN_baad4990(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
            undefined2 param_7)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint local_14;
  int local_10;
  int local_4;
  
  local_14 = (int)param_5 >> 0x1f;
  local_10 = (int)param_5 / 2;
  uVar5 = 0;
  local_14 = ((param_5 ^ local_14) - local_14 & 1 ^ local_14) - local_14;
  uVar2 = *(int *)(param_1 + 4) * 0x10 + 0x1f;
  iVar3 = (int)((uVar2 & 0xffffffe0) + ((int)uVar2 >> 0x1f & 0xfU)) >> 4;
  puVar4 = (undefined4 *)(param_2 + (param_4 * iVar3 + param_3) * 2);
  if (local_10 != 0) {
    uVar5 = (int)(((int)puVar4 + 3U & 0xfffffffc) - (int)puVar4) >> 1;
    if ((int)local_14 < (int)uVar5) {
      local_14 = 2 - uVar5;
      if (local_14 != 2) {
        local_10 = local_10 + -1;
      }
    }
    else {
      local_14 = local_14 - uVar5;
    }
  }
  if (0 < param_6) {
    local_4 = param_6;
    do {
      puVar6 = puVar4;
      if (0 < (int)uVar5) {
        for (uVar2 = uVar5 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar6 = CONCAT22(param_7,param_7);
          puVar6 = puVar6 + 1;
        }
        for (uVar2 = (uint)((uVar5 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined2 *)puVar6 = param_7;
          puVar6 = (undefined4 *)((int)puVar6 + 2);
        }
        puVar6 = (undefined4 *)((int)puVar4 + uVar5 * 2);
      }
      puVar1 = puVar6 + local_10;
      for (; puVar6 != puVar1; puVar6 = puVar6 + 1) {
        *puVar6 = CONCAT22(param_7,param_7);
      }
      if ((local_14 != 0) && (0 < (int)local_14)) {
        for (uVar2 = local_14 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar6 = CONCAT22(param_7,param_7);
          puVar6 = puVar6 + 1;
        }
        for (uVar2 = (uint)((local_14 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined2 *)puVar6 = param_7;
          puVar6 = (undefined4 *)((int)puVar6 + 2);
        }
      }
      local_4 = local_4 + -1;
      puVar4 = (undefined4 *)((int)puVar4 + iVar3 * 2);
    } while (local_4 != 0);
  }
  return 0;
}


