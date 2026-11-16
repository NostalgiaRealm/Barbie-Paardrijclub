
/* ==== FUN_7005f5b0 @ 7005f5b0 ==== 
 * signature: undefined4 __cdecl FUN_7005f5b0(LPVOID param_1)
 * body: 7005f5b0-7005f69f;7005f6aa-7005f761;7005f76c-7005f773
 */

undefined4 __cdecl FUN_7005f5b0(LPVOID param_1)

{
  HANDLE pvVar1;
  HANDLE hEvent;
  uint uVar2;
  DWORD DVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  SIZE_T local_14;
  HANDLE local_10;
  HANDLE local_c;
  undefined4 local_8;
  uint local_4;
  
  EnterCriticalSection(DAT_70067d08);
  if (((*(uint *)((int)param_1 + 4) & 2) == 0) && (uVar2 = FUN_7005edb0(param_1), (int)uVar2 < 0)) {
    LeaveCriticalSection(DAT_70067d08);
    return 0;
  }
  LeaveCriticalSection(DAT_70067d08);
  if ((*(uint *)((int)param_1 + 4) & 1) == 0) {
    local_10 = *(HANDLE *)((int)param_1 + 0x54);
  }
  else {
    local_10 = *(HANDLE *)((int)param_1 + 0x44);
  }
  local_c = *(HANDLE *)((int)param_1 + 100);
  local_8 = 0xffffffff;
  if ((local_10 == (HANDLE)0x0) || (local_c == (HANDLE)0x0)) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  if ((*(uint *)((int)param_1 + 4) & 1) != 0) goto LAB_7005f651;
  hEvent = local_10;
  pvVar1 = *(HANDLE *)(*(int *)((int)param_1 + 0x50) + 0x10);
  while( true ) {
    if (pvVar1 != (HANDLE)0x0) {
      SetEvent(hEvent);
    }
LAB_7005f651:
    while (DVar3 = WaitForMultipleObjects(2,&local_10,0,0xffffffff), DVar3 != 0) {
      if ((((DVar3 != 0xffffffff) || (DVar3 = GetLastError(), DVar3 != 6)) ||
          (iVar4 = FUN_700446a0(local_10), iVar4 == 0)) ||
         (iVar4 = FUN_700446a0(local_c), iVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
        ExitThread(0);
      }
    }
    FUN_7005f410(param_1,(uint *)0x0,(uint *)0x0,&local_14);
    puVar5 = (uint *)FUN_70057b90(0x14);
    puVar6 = (uint *)FUN_70057b90(local_14);
    if (puVar5 == (uint *)0x0) goto LAB_7005f74d;
    if (puVar6 == (uint *)0x0) break;
    FUN_7005f410(param_1,&local_4,puVar6,&local_14);
    *puVar5 = local_4;
    puVar5[1] = local_14;
    puVar5[2] = (uint)puVar6;
    EnterCriticalSection(DAT_70067d1c);
    puVar5[3] = *(uint *)((int)param_1 + 0x24);
    *(uint **)(*(int *)((int)param_1 + 0x24) + 0x10) = puVar5;
    *(uint **)((int)param_1 + 0x24) = puVar5;
    puVar5[4] = (int)param_1 + 0x18;
    *(int *)((int)param_1 + 0x2c) = *(int *)((int)param_1 + 0x2c) + 1;
    LeaveCriticalSection(DAT_70067d1c);
    hEvent = *(HANDLE *)((int)param_1 + 0x60);
    pvVar1 = hEvent;
  }
  if (puVar5 != (uint *)0x0) {
    FUN_70057c00(puVar5);
  }
LAB_7005f74d:
  if (puVar6 != (uint *)0x0) {
    FUN_70057c00(puVar6);
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}


