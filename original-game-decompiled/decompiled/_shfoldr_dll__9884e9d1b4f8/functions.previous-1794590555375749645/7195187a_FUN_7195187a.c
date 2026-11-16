
/* ==== FUN_7195187a @ 7195187a ==== 
 * signature: int __stdcall FUN_7195187a(undefined4 param_1, LPWSTR param_2, undefined4 param_3, undefined4 param_4)
 * body: 7195187a-7195190f
 */

int FUN_7195187a(undefined4 param_1,LPWSTR param_2,undefined4 param_3,undefined4 param_4)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  CHAR local_108 [260];
  
  iVar2 = 0;
  hModule = LoadLibraryA("shell32.dll");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,(LPCSTR)0xaf);
    if (pFVar1 != (FARPROC)0x0) {
      iVar2 = FUN_7195183d();
      if (iVar2 == 0) {
        local_108[0] = '\0';
        iVar2 = (*pFVar1)(param_1,local_108,param_3,param_4);
        if (iVar2 != 0) {
          MultiByteToWideChar(0,8,local_108,-1,param_2,0x104);
        }
      }
      else {
        iVar2 = (*pFVar1)(param_1,param_2,param_3,param_4);
      }
    }
    FreeLibrary(hModule);
  }
  return iVar2;
}


