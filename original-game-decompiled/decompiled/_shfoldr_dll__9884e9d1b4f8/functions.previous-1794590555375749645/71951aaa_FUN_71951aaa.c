
/* ==== FUN_71951aaa @ 71951aaa ==== 
 * signature: undefined __stdcall FUN_71951aaa(LPWSTR param_1)
 * body: 71951aaa-71951b00
 */

void FUN_71951aaa(LPWSTR param_1)

{
  int iVar1;
  UINT UVar2;
  CHAR local_108 [260];
  
  iVar1 = FUN_7195183d();
  if (iVar1 == 0) {
    UVar2 = GetWindowsDirectoryA(local_108,0x103);
    if (UVar2 != 0) {
      MultiByteToWideChar(0,8,local_108,-1,param_1,0x104);
    }
  }
  else {
    GetWindowsDirectoryW(param_1,0x104);
  }
  return;
}


