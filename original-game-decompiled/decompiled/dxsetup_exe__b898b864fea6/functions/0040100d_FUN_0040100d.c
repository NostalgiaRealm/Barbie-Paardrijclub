
/* ==== FUN_0040100d @ 0040100d ==== 
 * signature: int __stdcall FUN_0040100d(void)
 * body: 0040100d-00401065
 */

int FUN_0040100d(void)

{
  HMODULE hInstance;
  bool in_ZF;
  UINT in_stack_00000088;
  LPCSTR in_stack_0000008c;
  UINT uID;
  LPSTR lpBuffer;
  int iVar1;
  
  if (((in_ZF) || (in_stack_0000008c == (LPCSTR)0x0)) || (in_stack_00000088 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0x80;
    uID = 100;
    lpBuffer = (LPSTR)register0x00000010;
    hInstance = GetModuleHandleA((LPCSTR)0x0);
    LoadStringA(hInstance,uID,lpBuffer,iVar1);
    iVar1 = MessageBoxA((HWND)0x0,in_stack_0000008c,&stack0x00000000,in_stack_00000088);
  }
  return iVar1;
}


