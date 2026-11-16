
/* ==== FUN_00423934 @ 00423934 ==== 
 * signature: undefined __register FUN_00423934(undefined4 param_1, undefined4 param_2, DWORD param_3)
 * body: 00423934-00423988
 */

void FUN_00423934(undefined4 param_1,undefined4 param_2,DWORD param_3)

{
  DWORD dwThreadId;
  DWORD DStack_4;
  
  if (*(char *)(DAT_0047e624 + 0x7f) == '\0') {
    DStack_4 = param_3;
    if (DAT_0047e650 == (HHOOK)0x0) {
      dwThreadId = GetCurrentThreadId();
      DAT_0047e650 = SetWindowsHookExA(3,FUN_004238f0,(HINSTANCE)0x0,dwThreadId);
    }
    if (DAT_0047e654 == (HANDLE)0x0) {
      DAT_0047e654 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,1000,FUN_004238a0,(LPVOID)0x0,0,
                                  &DStack_4);
    }
  }
  return;
}


