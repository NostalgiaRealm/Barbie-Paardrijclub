
/* ==== FUN_2bfd34a0 @ 2bfd34a0 ==== 
 * signature: undefined4 __stdcall FUN_2bfd34a0(void)
 * body: 2bfd34a0-2bfd3768
 */

undefined4 FUN_2bfd34a0(void)

{
  LPSTR lParam;
  LPSTR lpBuffer;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  wchar_t *_Dest;
  LPSTR pCVar4;
  HWND hWnd;
  uint uVar5;
  wchar_t *_Source;
  byte local_5;
  
  lParam = (LPSTR)FUN_2bfdeb43(0xff);
  lpBuffer = (LPSTR)FUN_2bfdeb43(0x20);
  puVar1 = (undefined4 *)FUN_2bfdeb43(0x488);
  *puVar1 = 0x488;
  puVar2 = (undefined4 *)FUN_2bfdeb43(0x424);
  *puVar2 = 0x424;
  LoadStringA(DAT_2bfe80a4,0x437,lpBuffer,0x20);
  SendMessageA(DAT_2bfe8034,0x184,0,0);
  local_5 = 0;
  do {
    uVar5 = (uint)local_5;
    iVar3 = (**(code **)(*DAT_2bfe61d0 + 0x2c))(DAT_2bfe61d0,uVar5,puVar1,2);
    pCVar4 = lpBuffer;
    if ((iVar3 != 1) && (-1 < iVar3)) {
      iVar3 = (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,puVar1 + 0x22,puVar2,4);
      if (iVar3 != -0x7ff8fffe) {
        _Dest = (wchar_t *)(puVar2 + 7);
        iVar3 = FUN_2bfd7290(_Dest);
        if (iVar3 == 0) {
          pCVar4 = (LPSTR)FUN_2bfdeb43(0x20);
          LoadStringA(DAT_2bfe80a4,0x200c,pCVar4,0x20);
          wsprintfA(pCVar4,pCVar4,uVar5 + 1);
          _Source = (wchar_t *)0x0;
          if (pCVar4 != (LPSTR)0x0) {
            iVar3 = lstrlenA(pCVar4);
            FUN_2bfd7260();
            MultiByteToWideChar(0,0,pCVar4,-1,(LPWSTR)&stack0xffffffd4,iVar3 + 1);
            _Source = (wchar_t *)&stack0xffffffd4;
          }
          _wcscpy(_Dest,_Source);
          if (pCVar4 != (LPSTR)0x0) {
            FUN_2bfdeb75(pCVar4);
          }
        }
        pCVar4 = (LPSTR)0x0;
        if (puVar2 != (undefined4 *)0xffffffe4) {
          iVar3 = lstrlenW(_Dest);
          FUN_2bfd7260();
          WideCharToMultiByte(0,0,_Dest,-1,&stack0xffffffd4,iVar3 * 2 + 2,(LPCSTR)0x0,(LPBOOL)0x0);
          pCVar4 = &stack0xffffffd4;
        }
      }
    }
    wsprintfA(lParam,PTR_s__3d__s_2bfe617c,uVar5 + 1,pCVar4);
    SendMessageA(DAT_2bfe8034,0x180,0,(LPARAM)lParam);
    local_5 = local_5 + 1;
  } while (local_5 < 0x10);
  if (lParam != (LPSTR)0x0) {
    FUN_2bfdeb75(lParam);
  }
  if (lpBuffer != (LPSTR)0x0) {
    FUN_2bfdeb75(lpBuffer);
  }
  if (puVar1 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar1);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar2);
  }
  if (DAT_2bfe6180 == -1) {
    DAT_2bfe6180 = 0;
  }
  SendMessageA(DAT_2bfe8034,0x186,(int)DAT_2bfe6180,0);
  hWnd = GetDlgItem(DAT_2bfe7f90,0x2005);
  SetFocus(hWnd);
  return 1;
}


