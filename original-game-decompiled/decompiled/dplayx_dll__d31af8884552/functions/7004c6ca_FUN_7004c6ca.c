
/* ==== FUN_7004c6ca @ 7004c6ca ==== 
 * signature: undefined4 __cdecl FUN_7004c6ca(int param_1, uint param_2)
 * body: 7004c6ca-7004c7b3
 */

undefined4 __cdecl FUN_7004c6ca(int param_1,uint param_2)

{
  uint uVar1;
  DWORD DVar2;
  HANDLE pvVar3;
  int iVar4;
  LPVOID lpParameter;
  undefined4 *puVar5;
  bool in_ZF;
  LPVOID in_stack_00000030;
  
  lpParameter = in_stack_00000030;
  if (!in_ZF) {
    puVar5 = (undefined4 *)register0x00000010;
    for (iVar4 = 10; puVar5 = puVar5 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
    }
    param_1 = 0x28;
    uVar1 = FUN_7004b3b0(*(int *)((int)in_stack_00000030 + 4),&param_1,0);
    if ((-1 < (int)uVar1) && ((param_2 & 0x10) != 0)) {
      return 0;
    }
    *(uint *)((int)in_stack_00000030 + 0xc) = *(uint *)((int)in_stack_00000030 + 0xc) | 0x100;
    DVar2 = GetTickCount();
    *(DWORD *)((int)in_stack_00000030 + 0xcc) = DVar2;
    lpParameter = in_stack_00000030;
  }
  if (*(int *)((int)lpParameter + 0x58) != 0) {
    SetEvent(*(HANDLE *)((int)lpParameter + 0x60));
    return 0;
  }
  pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)((int)lpParameter + 0x60) = pvVar3;
  if (pvVar3 != (HANDLE)0x0) {
    pvVar3 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_70041e60,lpParameter,0,
                          (LPDWORD)&stack0x00000000);
    *(HANDLE *)((int)lpParameter + 0x58) = pvVar3;
    if (pvVar3 != (HANDLE)0x0) {
      return 0;
    }
    GetLastError();
    CloseHandle(*(HANDLE *)((int)lpParameter + 0x60));
    *(undefined4 *)((int)lpParameter + 0x60) = 0;
    return 0x80004005;
  }
  GetLastError();
  return 0x80004005;
}


