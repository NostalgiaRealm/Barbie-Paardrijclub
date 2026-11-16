
/* ==== FUN_71952092 @ 71952092 ==== 
 * signature: WCHAR __stdcall FUN_71952092(undefined4 param_1, LPCWSTR param_2)
 * body: 71952092-719520da
 */

WCHAR FUN_71952092(undefined4 param_1,LPCWSTR param_2)

{
  WCHAR WVar1;
  uint uVar2;
  undefined2 extraout_var;
  LPCWSTR pWVar3;
  HKEY__ local_20c [130];
  
  uVar2 = SHGetFolderPathW(0,2,0,0,local_20c);
  if (uVar2 == 0) {
    WVar1 = FUN_71952021(param_2);
    if (CONCAT22(extraout_var,WVar1) != 0) {
      pWVar3 = FUN_71951b80((short *)local_20c);
      FUN_71951d64(param_2,pWVar3);
    }
  }
  return *param_2;
}


