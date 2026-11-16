
/* ==== FUN_baad4850 @ baad4850 ==== 
 * signature: undefined4 __cdecl FUN_baad4850(int param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, byte param_7)
 * body: baad4850-baad498f
 */

undefined4 __cdecl
FUN_baad4850(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,byte param_7)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  int local_c;
  int local_4;
  
  uVar5 = (int)param_5 >> 0x1f;
  local_c = (int)(param_5 + (uVar5 & 3)) >> 2;
  uVar7 = 0;
  uVar5 = ((param_5 ^ uVar5) - uVar5 & 3 ^ uVar5) - uVar5;
  uVar2 = (uint)param_7;
  uVar3 = *(int *)(param_1 + 4) * 8 + 0x1f;
  iVar4 = (int)((uVar3 & 0xffffffe0) + ((int)uVar3 >> 0x1f & 7U)) >> 3;
  puVar6 = (uint *)(param_2 + param_4 * iVar4 + param_3);
  if (local_c != 0) {
    uVar7 = ((int)puVar6 + 3U & 0xfffffffc) - (int)puVar6;
    if ((int)uVar5 < (int)uVar7) {
      uVar5 = (uVar5 - uVar7) + 4;
      if (uVar5 != 4) {
        local_c = local_c + -1;
      }
    }
    else {
      uVar5 = uVar5 - uVar7;
    }
  }
  if (0 < param_6) {
    local_4 = param_6;
    do {
      puVar8 = puVar6;
      if (0 < (int)uVar7) {
        for (uVar3 = uVar7 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar8 = CONCAT22(CONCAT11(param_7,param_7),CONCAT11(param_7,param_7));
          puVar8 = puVar8 + 1;
        }
        for (uVar3 = uVar7 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(byte *)puVar8 = param_7;
          puVar8 = (uint *)((int)puVar8 + 1);
        }
        puVar8 = (uint *)(uVar7 + (int)puVar6);
      }
      puVar1 = puVar8 + local_c;
      for (; puVar8 != puVar1; puVar8 = puVar8 + 1) {
        *puVar8 = (uVar2 | uVar2 << 0x10) << 8 | uVar2 << 0x10 | uVar2;
      }
      if ((uVar5 != 0) && (0 < (int)uVar5)) {
        for (uVar3 = uVar5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar8 = CONCAT22(CONCAT11(param_7,param_7),CONCAT11(param_7,param_7));
          puVar8 = puVar8 + 1;
        }
        for (uVar3 = uVar5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(byte *)puVar8 = param_7;
          puVar8 = (uint *)((int)puVar8 + 1);
        }
      }
      puVar6 = (uint *)((int)puVar6 + iVar4);
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return 0;
}


