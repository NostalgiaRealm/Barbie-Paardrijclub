
/* ==== FUN_7005e640 @ 7005e640 ==== 
 * signature: undefined4 __cdecl FUN_7005e640(LPVOID param_1, LPVOID param_2)
 * body: 7005e640-7005e72f
 */

undefined4 __cdecl FUN_7005e640(LPVOID param_1,LPVOID param_2)

{
  int iVar1;
  BOOL BVar2;
  undefined4 local_8;
  int local_4;
  
  EnterCriticalSection(DAT_70067d24);
  iVar1 = *(int *)((int)param_2 + 0xc) + -1;
  *(int *)((int)param_2 + 0xc) = iVar1;
  if (iVar1 == 0) {
    *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + -1;
    if ((*(uint *)((int)param_1 + 0xc) & 0x20) != 0) {
      local_8 = 0;
      local_4 = 0;
      if (*(int *)(*(int *)((int)param_1 + 0x14) + 0x6c) != 0) {
        local_4 = FUN_7005e190((int)param_1);
        LeaveCriticalSection(DAT_70067d24);
        (**(code **)(*(int *)((int)param_1 + 0x14) + 0x6c))(&local_8);
        EnterCriticalSection(DAT_70067d24);
      }
    }
    if (*(HMODULE *)((int)param_1 + 0x10) != (HMODULE)0x0) {
      BVar2 = FreeLibrary(*(HMODULE *)((int)param_1 + 0x10));
      if (BVar2 == 0) {
        GetLastError();
      }
      *(undefined4 *)((int)param_1 + 0x10) = 0;
    }
    *(uint *)((int)param_1 + 0xc) = *(uint *)((int)param_1 + 0xc) & 0xffffffdf;
    FUN_7005e5e0((int)param_1,param_2);
    if (*(int *)((int)param_1 + 8) == 0) {
      FUN_7005e590(param_1);
    }
    LeaveCriticalSection(DAT_70067d24);
    return 0;
  }
  LeaveCriticalSection(DAT_70067d24);
  return *(undefined4 *)((int)param_2 + 0xc);
}


