
/* ==== FUN_61007910 @ 61007910 ==== 
 * signature: undefined4 __cdecl FUN_61007910(undefined4 * param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 61007910-61007abe
 */

undefined4 __cdecl
FUN_61007910(undefined4 *param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint local_4;
  
  if (DAT_61008fb0 < param_2) {
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_61008428);
  uVar1 = DAT_61008fb4;
  puVar4 = DAT_61008fa4;
  DAT_61008f94 = DAT_61008f94 + 1;
  if (DAT_61008440 == DAT_61008f98) {
    uVar3 = 0xffffffff;
    uVar5 = 0;
    puVar6 = DAT_61008fa4;
    if (DAT_61008440 != 0) {
      do {
        uVar2 = *puVar6;
        if (uVar3 <= *puVar6) {
          uVar2 = uVar3;
        }
        uVar3 = uVar2;
        if (*puVar6 == uVar3) {
          local_4 = uVar5;
        }
        uVar5 = uVar5 + 1;
        puVar6 = puVar6 + 6;
      } while (uVar5 < DAT_61008440);
    }
    uVar3 = DAT_61008fa4[local_4 * 6 + 4];
    DAT_61008fa4[local_4 * 6 + 2] = 0;
    piVar7 = DAT_61008fa8;
    for (uVar5 = uVar1; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (piVar7[1] == uVar3) {
        *piVar7 = *piVar7 + -1;
      }
      piVar7 = piVar7 + 3;
    }
    DAT_61008f98 = DAT_61008f98 - 1;
  }
  else {
    uVar3 = 0;
    DAT_61008f98 = DAT_61008f98 + 1;
    local_4 = DAT_61008f9c;
    if (DAT_61008440 != 0) {
      do {
        local_4 = DAT_61008f9c;
        if (DAT_61008fa4[DAT_61008f9c * 6 + 2] != 1) break;
        uVar3 = uVar3 + 1;
        DAT_61008f9c = (DAT_61008f9c + 1) % DAT_61008440;
        local_4 = DAT_61008f9c;
      } while (uVar3 < DAT_61008440);
    }
  }
  puVar4 = puVar4 + local_4 * 6;
  *puVar4 = DAT_61008f94;
  puVar4[1] = param_2;
  puVar4[2] = 1;
  puVar4[4] = param_3;
  puVar4[5] = param_4;
  if (param_5 != 0) {
    *puVar4 = *puVar4 + 0x80000000;
  }
  puVar8 = (undefined4 *)(DAT_61008fa0 + DAT_61008fb0 * local_4);
  for (uVar3 = param_2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar8 = *param_1;
    param_1 = param_1 + 1;
    puVar8 = puVar8 + 1;
  }
  for (uVar3 = param_2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar8 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  if ((param_3 != 0) && (uVar3 = 0, uVar1 != 0)) {
    puVar4 = (uint *)(DAT_61008fa8 + 1);
    do {
      if (*puVar4 == param_3) {
        InterlockedIncrement(DAT_61008fa8 + uVar3 * 3);
        if ((HANDLE)DAT_61008fa8[uVar3 * 3 + 2] != (HANDLE)0x0) {
          SetEvent((HANDLE)DAT_61008fa8[uVar3 * 3 + 2]);
        }
        break;
      }
      puVar4 = puVar4 + 3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_61008428);
  return 1;
}


