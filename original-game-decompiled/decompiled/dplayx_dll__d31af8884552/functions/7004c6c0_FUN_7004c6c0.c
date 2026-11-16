
/* ==== FUN_7004c6c0 @ 7004c6c0 ==== 
 * signature: undefined4 __stdcall FUN_7004c6c0(LPVOID param_1, int param_2)
 * body: 7004c6c0-7004c6c9
 */

undefined4 FUN_7004c6c0(LPVOID param_1,int param_2)

{
  uint uVar1;
  DWORD DVar2;
  HANDLE pvVar3;
  int iVar4;
  DWORD *pDVar5;
  DWORD aDStack_2c [2];
  uint uStack_24;
  
  if (param_2 != 0) {
    pDVar5 = aDStack_2c;
    for (iVar4 = 10; pDVar5 = pDVar5 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
      *pDVar5 = 0;
    }
    aDStack_2c[1] = 0x28;
    uVar1 = FUN_7004b3b0(*(int *)((int)param_1 + 4),(int *)(aDStack_2c + 1),0);
    if ((-1 < (int)uVar1) && ((uStack_24 & 0x10) != 0)) {
      return 0;
    }
    *(uint *)((int)param_1 + 0xc) = *(uint *)((int)param_1 + 0xc) | 0x100;
    DVar2 = GetTickCount();
    *(DWORD *)((int)param_1 + 0xcc) = DVar2;
  }
  if (*(int *)((int)param_1 + 0x58) != 0) {
    SetEvent(*(HANDLE *)((int)param_1 + 0x60));
    return 0;
  }
  pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)((int)param_1 + 0x60) = pvVar3;
  if (pvVar3 != (HANDLE)0x0) {
    pvVar3 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_70041e60,param_1,0,aDStack_2c);
    *(HANDLE *)((int)param_1 + 0x58) = pvVar3;
    if (pvVar3 != (HANDLE)0x0) {
      return 0;
    }
    GetLastError();
    CloseHandle(*(HANDLE *)((int)param_1 + 0x60));
    *(undefined4 *)((int)param_1 + 0x60) = 0;
    return 0x80004005;
  }
  GetLastError();
  return 0x80004005;
}


