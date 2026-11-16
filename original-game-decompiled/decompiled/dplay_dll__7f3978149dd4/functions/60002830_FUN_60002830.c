
/* ==== FUN_60002830 @ 60002830 ==== 
 * signature: uint __stdcall FUN_60002830(LPVOID param_1, LPCSTR param_2)
 * body: 60002830-600029f4
 */

uint FUN_60002830(LPVOID param_1,LPCSTR param_2)

{
  int *piVar1;
  BOOL BVar2;
  uint uVar3;
  LSTATUS LVar4;
  BYTE *lpData;
  SIZE_T local_110;
  HKEY local_10c;
  HKEY local_108;
  HKEY local_104;
  CHAR local_100 [256];
  
  local_110 = 0;
  local_10c = (HKEY)0x0;
  local_104 = (HKEY)0x0;
  local_108 = (HKEY)0x0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((((param_1 == (LPVOID)0x0) || (*(int *)((int)param_1 + 0x24) == 0)) ||
      (BVar2 = IsBadWritePtr(param_1,0x40), BVar2 != 0)) ||
     (*(int *)((int)param_1 + 0x2c) != 0x4b797261)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    uVar3 = 0x88770082;
  }
  else if (param_2 == (LPCSTR)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    uVar3 = 0x80070057;
  }
  else {
    FUN_60002d50((int)param_1 + 0x30,local_100);
    LVar4 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Microsoft_DirectPlay_Se_6000a3bc,0,0,
                          &local_10c);
    if (((LVar4 == 0) && (LVar4 = RegOpenKeyExA(local_10c,local_100,0,0,&local_104), LVar4 == 0)) &&
       (LVar4 = RegOpenKeyExA(local_104,s_Sessions_6000a3e4,0,0,&local_108), LVar4 == 0)) {
      piVar1 = *(int **)((int)param_1 + 0x24);
      uVar3 = (**(code **)(*piVar1 + 0x4c))(piVar1,0,&local_110);
      if (uVar3 == 0x8877001e) {
        lpData = LocalAlloc(0,local_110);
        if (lpData == (BYTE *)0x0) {
          uVar3 = 0x8007000e;
        }
        else {
          uVar3 = (**(code **)(*piVar1 + 0x4c))(piVar1,lpData,&local_110);
          if (uVar3 == 0) {
            LVar4 = RegSetValueExA(local_108,param_2,0,3,lpData,local_110);
            uVar3 = (LVar4 == 0) - 1 & 0x80004005;
          }
          LocalFree(lpData);
        }
      }
    }
    else {
      uVar3 = 0x80004005;
    }
    if (local_10c != (HKEY)0x0) {
      RegCloseKey(local_10c);
    }
    if (local_108 != (HKEY)0x0) {
      RegCloseKey(local_108);
    }
    if (local_104 != (HKEY)0x0) {
      RegCloseKey(local_104);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  }
  return uVar3;
}


