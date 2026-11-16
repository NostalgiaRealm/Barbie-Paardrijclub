
/* ==== FUN_7000d7e0 @ 7000d7e0 ==== 
 * signature: uint __stdcall FUN_7000d7e0(HKEY param_1, LPCSTR param_2, int param_3, LPWSTR param_4, uint param_5)
 * body: 7000d7e0-7000d925
 */

uint FUN_7000d7e0(HKEY param_1,LPCSTR param_2,int param_3,LPWSTR param_4,uint param_5)

{
  int iVar1;
  LSTATUS LVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint local_8;
  LPBYTE local_4;
  
  local_8 = param_5;
  if (param_3 == 1) {
    iVar1 = FUN_7000e780(param_1,param_2,param_4,&local_8);
    uVar4 = (iVar1 == 0) - 1 & 0x80004005;
  }
  else {
    uVar4 = RegQueryValueExA(param_1,param_2,(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)param_4,&local_8);
    if (uVar4 == 0) {
      if (local_8 == param_5) {
        uVar4 = 0;
      }
      else {
        puVar5 = (undefined4 *)((int)param_4 + local_8);
        for (uVar4 = param_5 - local_8 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        uVar4 = 1;
        for (uVar3 = param_5 - local_8 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar5 = 0;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
      }
    }
    else if (uVar4 == 0xea) {
      uVar4 = FUN_70007aa0(local_8,&local_4);
      if (-1 < (int)uVar4) {
        LVar2 = RegQueryValueExA(param_1,param_2,(LPDWORD)0x0,(LPDWORD)0x0,local_4,&local_8);
        if (LVar2 == 0) {
          uVar4 = 0;
          RtlMoveMemory(param_4,local_4,param_5);
        }
        else {
          for (uVar4 = param_5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            param_4[0] = L'\0';
            param_4[1] = L'\0';
            param_4 = param_4 + 2;
          }
          uVar4 = 0x80004005;
          for (uVar3 = param_5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined1 *)param_4 = 0;
            param_4 = (LPWSTR)((int)param_4 + 1);
          }
        }
        LocalFree(local_4);
      }
    }
    else {
      if ((uVar4 == 0x3fa) || (uVar4 == 0x3f2)) {
        uVar4 = 2;
      }
      uVar4 = uVar4 & 0xffff | 0x80070000;
      for (uVar3 = param_5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        param_4[0] = L'\0';
        param_4[1] = L'\0';
        param_4 = param_4 + 2;
      }
      for (uVar3 = param_5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)param_4 = 0;
        param_4 = (LPWSTR)((int)param_4 + 1);
      }
    }
  }
  return uVar4;
}


