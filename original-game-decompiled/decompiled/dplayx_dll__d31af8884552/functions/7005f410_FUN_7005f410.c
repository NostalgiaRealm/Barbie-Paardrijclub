
/* ==== FUN_7005f410 @ 7005f410 ==== 
 * signature: uint __cdecl FUN_7005f410(LPVOID param_1, uint * param_2, uint * param_3, uint * param_4)
 * body: 7005f410-7005f5a5
 */

uint __cdecl FUN_7005f410(LPVOID param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  HANDLE hHandle;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  
  EnterCriticalSection(DAT_70067d08);
  if ((*(uint *)((int)param_1 + 4) & 2) == 0) {
    uVar1 = FUN_7005edb0(param_1);
    if ((int)uVar1 < 0) {
      LeaveCriticalSection(DAT_70067d08);
      return uVar1;
    }
  }
  LeaveCriticalSection(DAT_70067d08);
  if ((*(uint *)((int)param_1 + 4) & 1) == 0) {
    hHandle = *(HANDLE *)((int)param_1 + 0x58);
  }
  else {
    hHandle = *(HANDLE *)((int)param_1 + 0x48);
  }
  WaitForSingleObject(hHandle,0xffffffff);
  if ((*(uint *)((int)param_1 + 4) & 1) == 0) {
    iVar6 = *(int *)((int)param_1 + 0x50);
  }
  else {
    iVar6 = *(int *)((int)param_1 + 0x40);
  }
  puVar7 = (uint *)(*(int *)(iVar6 + 4) + iVar6);
  uVar1 = *puVar7;
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar1;
  }
  if ((param_3 != (uint *)0x0) && (uVar1 <= *param_4)) {
    if (param_2 != (uint *)0x0) {
      *param_2 = puVar7[1];
    }
    uVar3 = uVar1 + 8 + (int)puVar7;
    puVar7 = puVar7 + 2;
    if ((uint)(*(int *)(iVar6 + 0x14) + iVar6) < uVar3) {
      uVar3 = (iVar6 - (int)puVar7) + *(int *)(iVar6 + 0x14);
      if (uVar3 == 0) {
        puVar7 = (uint *)(iVar6 + 0x1c);
        for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *param_3 = *puVar7;
          puVar7 = puVar7 + 1;
          param_3 = param_3 + 1;
        }
        for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(char *)param_3 = (char)*puVar7;
          puVar7 = (uint *)((int)puVar7 + 1);
          param_3 = (uint *)((int)param_3 + 1);
        }
        *(uint *)(iVar6 + 4) = uVar1 + 0x1c;
      }
      else {
        puVar9 = param_3;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar9 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
        }
        for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(char *)puVar9 = (char)*puVar7;
          puVar7 = (uint *)((int)puVar7 + 1);
          puVar9 = (uint *)((int)puVar9 + 1);
        }
        uVar4 = uVar1 - uVar3;
        puVar8 = (undefined4 *)(iVar6 + 0x1c);
        puVar10 = (undefined4 *)((int)param_3 + uVar3);
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        }
        for (uVar3 = uVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
        *(uint *)(iVar6 + 4) = uVar4 + 0x1c;
      }
    }
    else {
      for (uVar4 = uVar1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *param_3 = *puVar7;
        puVar7 = puVar7 + 1;
        param_3 = param_3 + 1;
      }
      for (uVar4 = uVar1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)param_3 = (char)*puVar7;
        puVar7 = (uint *)((int)puVar7 + 1);
        param_3 = (uint *)((int)param_3 + 1);
      }
      iVar2 = *(int *)(iVar6 + 0x14) + iVar6;
      if (iVar2 - 8U < uVar3) {
        *(undefined4 *)(iVar6 + 4) = 0x1c;
        *(uint *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + (iVar2 - uVar3);
      }
      else {
        *(uint *)(iVar6 + 4) = uVar1 + 8 + *(int *)(iVar6 + 4);
      }
    }
    *(uint *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + uVar1 + 8;
    *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + -1;
    ReleaseMutex(hHandle);
    return 0;
  }
  ReleaseMutex(hHandle);
  return 0x8877001e;
}


