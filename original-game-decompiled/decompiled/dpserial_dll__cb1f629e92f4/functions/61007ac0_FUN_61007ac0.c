
/* ==== FUN_61007ac0 @ 61007ac0 ==== 
 * signature: undefined4 __cdecl FUN_61007ac0(undefined4 * param_1, uint * param_2, uint * param_3, uint * param_4, uint param_5)
 * body: 61007ac0-61007cb0
 */

undefined4 __cdecl
FUN_61007ac0(undefined4 *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  uint uVar1;
  HANDLE hEvent;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint local_c;
  uint local_8;
  undefined4 local_4;
  
  local_4 = 0;
  if (DAT_61008f98 == 0) {
    return 0x887700be;
  }
  if ((param_1 == (undefined4 *)0x0) && (param_2 == (uint *)0x0)) {
    return 0x80070057;
  }
  uVar7 = 0xffffffff;
  uVar8 = 0xffffffff;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_61008428);
  puVar2 = DAT_61008fa4;
  uVar5 = 0;
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  puVar3 = DAT_61008fa4;
  if (DAT_61008440 != 0) {
    do {
      if ((puVar3[2] != 0) &&
         ((((param_5 & 1) != 0 || (((param_5 & 2) != 0 && (puVar3[4] == *param_3)))) ||
          (((param_5 & 4) != 0 && (puVar3[5] == *param_4)))))) {
        uVar1 = *puVar3;
        if ((uVar1 & 0x80000000) == 0) {
          if (uVar1 < uVar7) {
            uVar7 = uVar1;
            uVar8 = uVar5;
          }
        }
        else if (uVar1 < local_c) {
          local_c = uVar1;
          local_8 = uVar5;
        }
      }
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + 6;
    } while (uVar5 < DAT_61008440);
  }
  if (local_8 != 0xffffffff) {
    uVar8 = local_8;
  }
  if (uVar8 == 0xffffffff) {
    local_4 = 0x887700be;
  }
  else {
    iVar6 = 0;
    if (param_1 != (undefined4 *)0x0) {
      uVar7 = DAT_61008fa4[uVar8 * 6 + 1];
      if (uVar7 <= *param_2) {
        puVar9 = (undefined4 *)(DAT_61008fa0 + DAT_61008fb0 * uVar8);
        for (uVar5 = uVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *param_1 = *puVar9;
          puVar9 = puVar9 + 1;
          param_1 = param_1 + 1;
        }
        for (uVar5 = uVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)param_1 = *(undefined1 *)puVar9;
          puVar9 = (undefined4 *)((int)puVar9 + 1);
          param_1 = (undefined4 *)((int)param_1 + 1);
        }
        *param_2 = uVar7;
        *param_3 = puVar2[uVar8 * 6 + 4];
        *param_4 = puVar2[uVar8 * 6 + 5];
        if ((param_5 & 8) == 0) {
          uVar7 = 0;
          DAT_61008f98 = DAT_61008f98 + -1;
          puVar2[uVar8 * 6 + 2] = 0;
          iVar4 = DAT_61008fa8;
          if (DAT_61008fb4 != 0) {
            do {
              if (DAT_61008fa4[uVar8 * 6 + 4] == *(uint *)(iVar6 + 4 + iVar4)) {
                InterlockedDecrement((LONG *)(iVar4 + iVar6));
                iVar4 = DAT_61008fa8;
                if ((*(int *)(iVar6 + DAT_61008fa8) == 0) &&
                   (hEvent = (HANDLE)((int *)(iVar6 + DAT_61008fa8))[2], hEvent != (HANDLE)0x0)) {
                  ResetEvent(hEvent);
                  iVar4 = DAT_61008fa8;
                }
              }
              iVar6 = iVar6 + 0xc;
              uVar7 = uVar7 + 1;
            } while (uVar7 < DAT_61008fb4);
          }
        }
        goto LAB_61007c9a;
      }
    }
    local_4 = 0x8877001e;
    *param_2 = DAT_61008fa4[uVar8 * 6 + 1];
  }
LAB_61007c9a:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_61008428);
  return local_4;
}


