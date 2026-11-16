
/* ==== FUN_004051e4 @ 004051e4 ==== 
 * signature: undefined __register FUN_004051e4(undefined4 * param_1, undefined4 param_2, int param_3)
 * body: 004051e4-0040528e;00405292-004052c4
 */

void FUN_004051e4(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  DWORD dwDesiredAccess;
  HANDLE pvVar2;
  DWORD DVar3;
  DWORD dwCreationDisposition;
  
  if (param_1[1] != 0xd7b0) {
    if (3 < param_1[1] - 0xd7b0) {
      DVar3 = 0x66;
      goto LAB_004052be;
    }
    iVar1 = (*(code *)param_1[9])();
    if (iVar1 != 0) {
      FUN_00402730(iVar1);
    }
  }
  param_1[1] = 0xd7b3;
  param_1[2] = param_2;
  param_1[9] = FUN_00405306;
  param_1[7] = FUN_0040528f;
  if (*(char *)(param_1 + 0x12) == '\0') {
    param_1[9] = FUN_0040528f;
    if (param_3 == 3) {
      DVar3 = 0xfffffff5;
    }
    else {
      DVar3 = 0xfffffff6;
    }
    pvVar2 = GetStdHandle(DVar3);
  }
  else {
    dwDesiredAccess = 0xc0000000;
    DVar3 = *(DWORD *)(DelphiKnownData_004052c5 + ((DAT_0047e033 & 0x70) >> 2));
    dwCreationDisposition = 2;
    if ((param_3 != 3) && (dwCreationDisposition = 3, param_3 != 2)) {
      dwDesiredAccess = 0x40000000;
      param_1[1] = 0xd7b2;
      if (param_3 != 1) {
        dwDesiredAccess = 0x80000000;
        param_1[1] = 0xd7b1;
      }
    }
    pvVar2 = CreateFileA((LPCSTR)(param_1 + 0x12),dwDesiredAccess,DVar3,(LPSECURITY_ATTRIBUTES)0x0,
                         dwCreationDisposition,0x80,(HANDLE)0x0);
  }
  if (pvVar2 != (HANDLE)0xffffffff) {
    *param_1 = pvVar2;
    return;
  }
  param_1[1] = 0xd7b0;
  DVar3 = GetLastError();
LAB_004052be:
  FUN_00402730(DVar3);
  return;
}


