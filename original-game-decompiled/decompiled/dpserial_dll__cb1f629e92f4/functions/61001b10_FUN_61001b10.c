
/* ==== FUN_61001b10 @ 61001b10 ==== 
 * signature: undefined4 __stdcall FUN_61001b10(void * param_1, uint * param_2, LPCSTR param_3, LPCSTR param_4, undefined4 * param_5, int param_6)
 * body: 61001b10-61001e88
 */

/* WARNING: Removing unreachable block (ram,0x61001dce) */

undefined4
FUN_61001b10(void *param_1,uint *param_2,LPCSTR param_3,LPCSTR param_4,undefined4 *param_5,
            int param_6)

{
  uint uVar1;
  HANDLE hHandle;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint local_5c;
  uint local_58 [3];
  CHAR local_4c [52];
  CHAR local_18 [24];
  
  if (0x100 < *(uint *)((int)param_1 + 0x18)) {
    return 0x8877003c;
  }
  if ((*(int *)((int)param_1 + 4) == 0) && (*(int *)((int)param_1 + 8) != 1)) {
    return 0x887700aa;
  }
  if ((*(int *)((int)param_1 + 0x1c) == 0) && (param_6 == 1)) {
    return 0x8877003c;
  }
  if (*(int *)((int)param_1 + 0xb00) == *(int *)((int)param_1 + 0xb04)) {
    return 0x88770028;
  }
  if (*(int *)((int)param_1 + 0xae4) != -1) {
    return 0x80004005;
  }
  uVar1 = FUN_61001a30((int)param_1);
  if (uVar1 == 0xffffffff) {
    return 0x80004005;
  }
  if (*(int *)((int)param_1 + 0xb9c) != 0) {
    return 0x80004005;
  }
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  if (hHandle == (HANDLE)0x0) {
    return 0x80004005;
  }
  local_58[1] = param_6;
  local_58[0] = 3;
  local_58[2] = 0;
  lstrcpyA(local_18,param_3);
  lstrcpyA(local_4c,param_4);
  if (*(int *)((int)param_1 + 8) != 0) {
    *(int *)((int)param_1 + 0xb04) = *(int *)((int)param_1 + 0xb04) + 1;
    iVar4 = uVar1 * 0x9c;
    *(undefined4 *)(iVar4 + 0x20 + (int)param_1) = *(undefined4 *)((int)param_1 + 0x18);
    *(int *)((int)param_1 + 0x18) = *(int *)((int)param_1 + 0x18) + 1;
    lstrcpyA((LPSTR)(iVar4 + 0x24 + (int)param_1),param_3);
    lstrcpyA((LPSTR)((int)param_1 + iVar4 + 0x38),param_4);
    *(undefined4 *)((int)param_1 + iVar4 + 0x74) = 1;
    *(int *)((int)param_1 + iVar4 + 0x70) = param_6;
    *(HANDLE *)((int)param_1 + iVar4 + 0x6c) = hHandle;
    *(undefined4 *)((int)param_1 + iVar4 + 0x78) = 1;
    puVar7 = (undefined4 *)(iVar4 + 0x7c + (int)param_1);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    local_58[2] = *(undefined4 *)((int)param_1 + iVar4 + 0x20);
    FUN_61001a50(param_1,uVar1,local_58,0x58);
    FUN_61001aa0(uVar1,local_58,0x58);
    uVar1 = *(uint *)((int)param_1 + iVar4 + 0x20);
    *param_2 = uVar1 & 0xffff;
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = *(undefined4 *)((int)param_1 + iVar4 + 0x6c);
    }
    FUN_61007d40(uVar1,*(undefined4 *)((int)param_1 + iVar4 + 0x6c));
    return 0;
  }
  local_5c = 0;
  *(HANDLE *)((int)param_1 + 0xb9c) = hHandle;
  do {
    puVar2 = LocalAlloc(0,0x5c);
    if (puVar2 == (uint *)0x0) {
      uVar6 = 0x8007000e;
      goto LAB_61001dc0;
    }
    uVar1 = *puVar2;
    *puVar2 = uVar1 & 0x3ffffff | 0x1c000000;
    *puVar2 = uVar1 & 0x3ffff00 | 0x1c000000;
    *puVar2 = uVar1 & 0x3ff0000 | 0x1c000000;
    *puVar2 = 0x1c580000;
    puVar5 = local_58;
    puVar8 = puVar2;
    for (iVar4 = 0x16; puVar8 = puVar8 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
    }
    FUN_61006910((LPARAM)puVar2,0x5c);
    WaitForSingleObject(hHandle,0x1194);
    if (*(int *)((int)param_1 + 0xae4) != -1) {
      iVar4 = *(int *)((int)param_1 + 0xae4);
      FUN_61007d40(*(int *)((int)param_1 + iVar4 * 0x9c + 0x20),hHandle);
      *(HANDLE *)((int)param_1 + iVar4 * 0x9c + 0x6c) = hHandle;
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = *(undefined4 *)((int)param_1 + *(int *)((int)param_1 + 0xae4) * 0x9c + 0x6c);
      }
      *(undefined4 *)((int)param_1 + 0xb9c) = 0;
      *param_2 = *(uint *)((int)param_1 + *(int *)((int)param_1 + 0xae4) * 0x9c + 0x20) & 0xffff;
      *(undefined4 *)((int)param_1 + 0xae4) = 0xffffffff;
      return 0;
    }
    ResetEvent(hHandle);
    local_5c = local_5c + 1;
  } while (local_5c < 3);
  uVar6 = 0x88770028;
LAB_61001dc0:
  *(undefined4 *)((int)param_1 + 0xb9c) = 0;
  if (hHandle != (HANDLE)0x0) {
    CloseHandle(hHandle);
  }
  return uVar6;
}


