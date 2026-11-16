
/* ==== FUN_00464fc0 @ 00464fc0 ==== 
 * signature: undefined __register FUN_00464fc0(void)
 * body: 00464fc0-0046500d
 */

void FUN_00464fc0(void)

{
  LPCSTR lpFileName;
  int in_stack_00000004;
  DWORD dwDesiredAccess;
  DWORD dwShareMode;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  DWORD dwCreationDisposition;
  DWORD dwFlagsAndAttributes;
  HANDLE pvVar1;
  
  pvVar1 = (HANDLE)0x0;
  dwFlagsAndAttributes = 0x80;
  dwCreationDisposition = 1;
  lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  dwShareMode = 0;
  dwDesiredAccess = 0xc0000000;
  lpFileName = FUN_004037bc(*(undefined **)(*(int *)(in_stack_00000004 + 8) + -0x18));
  pvVar1 = CreateFileA(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,
                       dwCreationDisposition,dwFlagsAndAttributes,pvVar1);
  if (pvVar1 == (HANDLE)0xffffffff) {
    FUN_00454cec(0x465018);
  }
  CloseHandle(pvVar1);
  *(undefined1 *)(*(int *)(in_stack_00000004 + 8) + -0x1d) = 1;
  return;
}


