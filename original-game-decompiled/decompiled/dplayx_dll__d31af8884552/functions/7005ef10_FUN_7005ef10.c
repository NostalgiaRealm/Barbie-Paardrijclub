
/* ==== FUN_7005ef10 @ 7005ef10 ==== 
 * signature: uint __cdecl FUN_7005ef10(LPVOID param_1, undefined4 param_2, undefined4 * param_3, uint param_4)
 * body: 7005ef10-7005f16a
 */

uint __cdecl FUN_7005ef10(LPVOID param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  HANDLE pvVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  
  EnterCriticalSection(DAT_70067d08);
  if (((*(uint *)((int)param_1 + 4) & 2) == 0) && (uVar2 = FUN_7005edb0(param_1), (int)uVar2 < 0)) {
    LeaveCriticalSection(DAT_70067d08);
    return uVar2;
  }
  LeaveCriticalSection(DAT_70067d08);
  if ((*(uint *)((int)param_1 + 4) & 1) == 0) {
    pvVar4 = *(HANDLE *)((int)param_1 + 0x48);
  }
  else {
    pvVar4 = *(HANDLE *)((int)param_1 + 0x58);
  }
  WaitForSingleObject(pvVar4,0xffffffff);
  if ((*(uint *)((int)param_1 + 4) & 1) == 0) {
    iVar1 = *(int *)((int)param_1 + 0x40);
    if ((*(uint *)(iVar1 + 0xc) & 1) == 0) {
      return 0x80004005;
    }
  }
  else {
    iVar1 = *(int *)((int)param_1 + 0x50);
  }
  uVar2 = param_4 + 8;
  if (*(uint *)(iVar1 + 0x18) < uVar2) {
    ReleaseMutex(pvVar4);
    return 0x8877001e;
  }
  uVar5 = *(uint *)(iVar1 + 8);
  if (uVar5 < *(uint *)(iVar1 + 4)) {
    *(uint *)(uVar5 + iVar1) = param_4;
    *(undefined4 *)(uVar5 + iVar1 + 4) = param_2;
    puVar6 = (undefined4 *)(uVar5 + iVar1 + 8);
    for (uVar2 = param_4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *param_3;
      param_3 = param_3 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar2 = param_4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)param_3;
      param_3 = (undefined4 *)((int)param_3 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    iVar7 = param_4 + 8 + *(int *)(iVar1 + 8);
  }
  else {
    uVar3 = *(int *)(iVar1 + 0x14) - uVar5;
    if (uVar2 <= uVar3) {
      *(uint *)(uVar5 + iVar1) = param_4;
      *(undefined4 *)(uVar5 + iVar1 + 4) = param_2;
      puVar6 = (undefined4 *)(uVar5 + iVar1 + 8);
      for (uVar2 = param_4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *param_3;
        param_3 = param_3 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar2 = param_4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)param_3;
        param_3 = (undefined4 *)((int)param_3 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      uVar2 = *(int *)(iVar1 + 8) + 8 + param_4;
      *(uint *)(iVar1 + 8) = uVar2;
      if (*(int *)(iVar1 + 0x14) - 8U < uVar2) {
        *(uint *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + (uVar2 - *(int *)(iVar1 + 0x14));
        *(undefined4 *)(iVar1 + 8) = 0x1c;
      }
      goto LAB_7005f131;
    }
    if (7 < uVar3) {
      *(uint *)(uVar5 + iVar1) = param_4;
      uVar3 = uVar3 - 8;
      *(undefined4 *)(uVar5 + iVar1 + 4) = param_2;
      if (uVar3 == 0) {
        puVar6 = (undefined4 *)(iVar1 + 0x1c);
        for (uVar2 = param_4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar6 = *param_3;
          param_3 = param_3 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar2 = param_4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined1 *)puVar6 = *(undefined1 *)param_3;
          param_3 = (undefined4 *)((int)param_3 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        *(uint *)(iVar1 + 8) = param_4 + 0x1c;
      }
      else {
        puVar6 = param_3;
        puVar8 = (undefined4 *)(uVar5 + iVar1 + 8);
        for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        for (uVar2 = uVar3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
        uVar2 = param_4 - uVar3;
        puVar6 = (undefined4 *)(uVar3 + (int)param_3);
        puVar8 = (undefined4 *)(iVar1 + 0x1c);
        for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        for (uVar5 = uVar2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
        *(uint *)(iVar1 + 8) = uVar2 + 0x1c;
      }
      goto LAB_7005f131;
    }
    uVar3 = *(uint *)(iVar1 + 0x18) - uVar3;
    *(uint *)(iVar1 + 0x18) = uVar3;
    if (uVar3 < uVar2) {
      ReleaseMutex(pvVar4);
      return 0x8877001e;
    }
    *(uint *)(iVar1 + 0x1c) = param_4;
    *(undefined4 *)(iVar1 + 0x20) = param_2;
    puVar6 = (undefined4 *)(iVar1 + 0x24);
    for (uVar2 = param_4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *param_3;
      param_3 = param_3 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar2 = param_4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)param_3;
      param_3 = (undefined4 *)((int)param_3 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    iVar7 = param_4 + 0x24 + *(int *)(iVar1 + 8);
  }
  *(int *)(iVar1 + 8) = iVar7;
LAB_7005f131:
  *(uint *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) - (param_4 + 8);
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  ReleaseMutex(pvVar4);
  if ((*(uint *)((int)param_1 + 4) & 1) == 0) {
    pvVar4 = *(HANDLE *)((int)param_1 + 0x44);
  }
  else {
    pvVar4 = *(HANDLE *)((int)param_1 + 0x54);
  }
  SetEvent(pvVar4);
  return 0;
}


