
/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: int __stdcall FUN_00401000(int param_1, UINT param_2, LPCSTR param_3)
 * body: 00401000-0040100c
 */

int FUN_00401000(int param_1,UINT param_2,LPCSTR param_3)

{
  HMODULE hInstance;
  UINT uID;
  CHAR *lpBuffer;
  int iVar1;
  CHAR aCStack_80 [128];
  
  if (((param_1 == 0) || (param_3 == (LPCSTR)0x0)) || (param_2 == 0)) {
    iVar1 = 0;
  }
  else {
    lpBuffer = aCStack_80;
    iVar1 = 0x80;
    uID = 100;
    hInstance = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(hInstance,uID,lpBuffer,iVar1);
    iVar1 = MessageBoxA((HWND)0x0,param_3,aCStack_80,param_2);
  }
  return iVar1;
}


