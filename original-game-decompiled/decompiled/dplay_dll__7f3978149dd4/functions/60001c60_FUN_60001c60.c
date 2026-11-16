
/* ==== FUN_60001c60 @ 60001c60 ==== 
 * signature: int __fastcall FUN_60001c60(LPVOID param_1)
 * body: 60001c60-60001e2a
 */

int __fastcall FUN_60001c60(LPVOID param_1)

{
  int *piVar1;
  BOOL BVar2;
  LSTATUS LVar3;
  int iVar4;
  HKEY local_418;
  DWORD local_414;
  HKEY local_410;
  HKEY local_40c;
  DWORD local_408;
  DWORD local_404;
  CHAR local_400 [256];
  CHAR local_300 [256];
  BYTE local_200 [512];
  
  local_410 = (HKEY)0x0;
  local_40c = (HKEY)0x0;
  local_418 = (HKEY)0x0;
  local_408 = 0x100;
  local_414 = 0x200;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  FUN_60002d50((int)param_1 + 0x30,local_300);
  if ((((param_1 == (LPVOID)0x0) || (*(int *)((int)param_1 + 0x24) == 0)) ||
      (BVar2 = IsBadWritePtr(param_1,0x40), BVar2 != 0)) ||
     (*(int *)((int)param_1 + 0x2c) != 0x4b797261)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    return -0x7788ff7e;
  }
  LVar3 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Microsoft_DirectPlay_Se_6000a3bc,0,0,&local_410)
  ;
  if (((LVar3 == 0) && (LVar3 = RegOpenKeyExA(local_410,local_300,0,0,&local_40c), LVar3 == 0)) &&
     (LVar3 = RegOpenKeyExA(local_40c,s_Players_6000a3b4,0,0,&local_418), LVar3 == 0)) {
    LVar3 = RegEnumValueA(local_418,0,local_400,&local_408,(LPDWORD)0x0,&local_404,local_200,
                          &local_414);
    if (LVar3 == 0) {
      piVar1 = *(int **)((int)param_1 + 0x24);
      do {
        iVar4 = (**(code **)(*piVar1 + 0x50))(piVar1,local_400,local_200,local_414);
        if (iVar4 != 0) goto LAB_60001dc0;
        local_408 = 0x100;
        local_414 = 0x100;
        LVar3 = RegEnumValueA(local_418,0,local_400,&local_408,(LPDWORD)0x0,&local_404,local_200,
                              &local_414);
      } while (LVar3 == 0);
    }
    iVar4 = 0;
  }
  else {
    iVar4 = -0x7fffbffb;
  }
LAB_60001dc0:
  if (local_410 != (HKEY)0x0) {
    RegCloseKey(local_410);
  }
  if (local_40c != (HKEY)0x0) {
    RegCloseKey(local_40c);
  }
  if (local_418 != (HKEY)0x0) {
    RegCloseKey(local_418);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return iVar4;
}


