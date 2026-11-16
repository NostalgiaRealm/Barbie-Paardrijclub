
/* ==== FUN_719524de @ 719524de ==== 
 * signature: DWORD __stdcall FUN_719524de(LPCWSTR param_1, int param_2, LPVOID param_3, uint param_4)
 * body: 719524de-71952598
 */

DWORD FUN_719524de(LPCWSTR param_1,int param_2,LPVOID param_3,uint param_4)

{
  int iVar1;
  DWORD DVar2;
  CHAR local_108 [260];
  
  iVar1 = FUN_7195183d();
  if (iVar1 == 0) {
    iVar1 = FUN_71951724(param_1,local_108,0x104);
    if (iVar1 == 0) {
      *param_1 = L'\0';
      return 0x80070459;
    }
    DVar2 = GetFileAttributesA(local_108);
  }
  else {
    DVar2 = GetFileAttributesW(param_1);
  }
  if (DVar2 == 0xffffffff) {
    if (param_2 == 0) {
      DVar2 = 1;
    }
    else {
      iVar1 = FUN_719521de(param_1);
      if (iVar1 != 0) {
        if (param_3 == (LPVOID)0x0) {
          return 0;
        }
        iVar1 = FUN_7195183d();
        if (iVar1 == 0) {
          return 0;
        }
        FUN_71952901(param_1,param_3,param_4);
        return 0;
      }
      DVar2 = GetLastError();
      if ((int)DVar2 < 1) {
        DVar2 = GetLastError();
      }
      else {
        DVar2 = GetLastError();
        DVar2 = DVar2 & 0xffff | 0x80070000;
      }
    }
    *param_1 = L'\0';
  }
  else {
    DVar2 = 0;
  }
  return DVar2;
}


