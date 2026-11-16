
/* ==== FUN_2bfd29c0 @ 2bfd29c0 ==== 
 * signature: undefined4 __stdcall FUN_2bfd29c0(void)
 * body: 2bfd29c0-2bfd2b29
 */

undefined4 FUN_2bfd29c0(void)

{
  uint wParam;
  wchar_t *lpString;
  LPCSTR lpString2;
  LPSTR lpString1;
  int iVar1;
  undefined1 *puVar2;
  byte local_5;
  
  lpString = (wchar_t *)FUN_2bfdeb43(0x200);
  lpString2 = (LPCSTR)FUN_2bfdeb43(0x100);
  lpString1 = (LPSTR)FUN_2bfdeb43(0x100);
  local_5 = 0;
  do {
    iVar1 = FUN_2bfd5680((ushort)local_5,lpString);
    if (iVar1 != 0) {
      puVar2 = (undefined1 *)0x0;
      if (lpString != (wchar_t *)0x0) {
        iVar1 = lstrlenW(lpString);
        FUN_2bfd7260();
        WideCharToMultiByte(0,0,lpString,-1,&stack0xffffffe0,iVar1 * 2 + 2,(LPCSTR)0x0,(LPBOOL)0x0);
        puVar2 = &stack0xffffffe0;
      }
      wParam = (uint)local_5;
      wsprintfA(lpString1,PTR_s__3d__s_2bfe617c,wParam + 1,puVar2);
      SendMessageA(DAT_2bfe8034,0x189,wParam,(LPARAM)lpString2);
      iVar1 = lstrcmpA(lpString1,lpString2);
      if (iVar1 != 0) {
        SendMessageA(DAT_2bfe8034,0x182,wParam,0);
        SendMessageA(DAT_2bfe8034,0x181,wParam,(LPARAM)lpString1);
        SendMessageA(DAT_2bfe8034,0x186,wParam,0);
      }
    }
    local_5 = local_5 + 1;
  } while (local_5 < 0x10);
  if (lpString != (wchar_t *)0x0) {
    FUN_2bfdeb75(lpString);
  }
  if (lpString2 != (LPCSTR)0x0) {
    FUN_2bfdeb75(lpString2);
  }
  if (lpString1 != (LPSTR)0x0) {
    FUN_2bfdeb75(lpString1);
  }
  return 0;
}


