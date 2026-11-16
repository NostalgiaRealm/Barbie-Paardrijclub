
/* ==== SHGetFolderPathA @ 7195278e ==== 
 * signature: uint __stdcall SHGetFolderPathA(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, LPSTR param_5)
 * body: 7195278e-719527f5
 */

uint SHGetFolderPathA(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                     LPSTR param_5)

{
  BOOL BVar1;
  uint uVar2;
  int iVar3;
  HKEY__ local_20c [130];
  
                    /* 0x278e  1  SHGetFolderPathA */
  local_20c[0].unused._0_2_ = 0;
  BVar1 = IsBadWritePtr(param_5,0x104);
  if (BVar1 == 0) {
    *param_5 = '\0';
    uVar2 = SHGetFolderPathW(param_1,param_2,0,0,local_20c);
    iVar3 = FUN_71951724((LPCWSTR)local_20c,param_5,0x104);
    if (iVar3 == 0) {
      uVar2 = 0x80070459;
    }
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}


