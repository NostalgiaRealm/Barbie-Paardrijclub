
/* ==== FUN_700484f0 @ 700484f0 ==== 
 * signature: undefined4 __cdecl FUN_700484f0(undefined4 * param_1)
 * body: 700484f0-70048696
 */

undefined4 __cdecl FUN_700484f0(undefined4 *param_1)

{
  int iVar1;
  BOOL BVar2;
  code *pcVar3;
  
  pcVar3 = EnterCriticalSection_exref;
  if (param_1[0xd] != 0) {
    LeaveCriticalSection(DAT_70067d18);
    FUN_70049160(param_1[1]);
    pcVar3 = EnterCriticalSection_exref;
    EnterCriticalSection(DAT_70067d18);
  }
  FUN_700484a0((int)param_1);
  param_1[3] = param_1[3] | 4;
  LeaveCriticalSection(DAT_70067d18);
  LeaveCriticalSection(DAT_70067d20);
  FUN_70049110((HANDLE)param_1[0x16],(HANDLE)param_1[0x18]);
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  (*pcVar3)(DAT_70067d20);
  iVar1 = param_1[4];
  if (*(int *)(iVar1 + 0x48) == 0) {
    if (*(code **)(iVar1 + 0x40) != (code *)0x0) {
      (**(code **)(iVar1 + 0x40))();
    }
  }
  else {
    (**(code **)(iVar1 + 0x48))(&stack0xfffffff0);
  }
  (*pcVar3)(DAT_70067d18);
  if ((param_1[3] & 0x20) != 0) {
    DAT_70067d34 = 0;
  }
  if ((LPVOID)param_1[0x2e] != (LPVOID)0x0) {
    FUN_70057c00((LPVOID)param_1[0x2e]);
    param_1[0x2e] = 0;
    param_1[0x2f] = 0;
  }
  iVar1 = param_1[1];
  while (iVar1 != 0) {
    FUN_700483e0((int)param_1,(LPVOID)param_1[1]);
    iVar1 = param_1[1];
  }
  FUN_70057c00((LPVOID)param_1[4]);
  if (((HMODULE)param_1[0x17] != (HMODULE)0x0) &&
     (BVar2 = FreeLibrary((HMODULE)param_1[0x17]), BVar2 == 0)) {
    GetLastError();
  }
  if ((LPVOID)param_1[0x35] != (LPVOID)0x0) {
    FUN_70057c00((LPVOID)param_1[0x35]);
  }
  FUN_70048440((int)param_1);
  DAT_70067d2c = DAT_70067d2c + -1;
  *param_1 = 0xdeadbeef;
  LeaveCriticalSection(DAT_70067d18);
  LeaveCriticalSection(DAT_70067d20);
  FUN_7005e800((LPVOID)param_1[0x37]);
  param_1[0x37] = 0;
  (*pcVar3)(DAT_70067d20);
  (*pcVar3)(DAT_70067d18);
  FUN_70057c00(param_1);
  return 0;
}


