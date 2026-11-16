
/* ==== FUN_2bfd3170 @ 2bfd3170 ==== 
 * signature: undefined4 __stdcall FUN_2bfd3170(void)
 * body: 2bfd3170-2bfd33ea
 */

undefined4 FUN_2bfd3170(void)

{
  WPARAM wParam;
  LPCSTR lpString;
  int iVar1;
  LSTATUS LVar2;
  wint_t *pwVar3;
  wchar_t *_Dest;
  DWORD local_20 [2];
  HKEY local_18;
  HWND local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  short local_6;
  
  wParam = SendDlgItemMessageA(DAT_2bfe7f90,0x406,0x147,0,0);
  if (wParam == 0xffffffff) {
    return 0;
  }
  local_10 = (undefined4 *)FUN_2bfdeb43(0x468);
  *local_10 = 0x468;
  lpString = (LPCSTR)FUN_2bfdeb43(0x40);
  local_c = (undefined4 *)FUN_2bfdeb43(0x424);
  *local_c = 0x424;
  SendDlgItemMessageA(DAT_2bfe7f90,0x406,0x148,wParam,(LPARAM)lpString);
  local_14 = GetDlgItem(DAT_2bfe7f90,0x44c);
  ShowWindow(local_14,0);
  local_6 = 0;
  if (DAT_2bfe62a0 != 0) {
    local_18 = (HKEY)(local_c + 7);
    do {
      pwVar3 = (wint_t *)0x0;
      (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,(&DAT_2bfe62a0)[local_6],local_c,0xc);
      if (lpString != (LPCSTR)0x0) {
        pwVar3 = (wint_t *)&stack0xffffffd4;
        iVar1 = lstrlenA(lpString);
        FUN_2bfd7260();
        MultiByteToWideChar(0,0,lpString,-1,(LPWSTR)&stack0xffffffd4,iVar1 + 1);
      }
      iVar1 = FUN_2bfdb600((wint_t *)local_18,pwVar3);
      if (iVar1 == 0) {
        _Dest = (wchar_t *)(local_10 + 0x1a);
        _wcscpy(_Dest,(wchar_t *)(local_c + 0x87));
        (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,DAT_2bfe7f90,9);
        (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
        (**(code **)(*DAT_2bfe61d0 + 0x3c))(DAT_2bfe61d0,local_10,2);
        iVar1 = FUN_2bfdb600((wint_t *)_Dest,(wint_t *)u_MSANALOG_VXD_2bfe61b4);
        if (iVar1 == 0) {
          ShowWindow(local_14,5);
          (**(code **)(*DAT_2bfe61d0 + 0x44))
                    (DAT_2bfe61d0,(&DAT_2bfe62a0)[local_6],0xf003f,&local_18);
          local_20[1] = 3;
          local_20[0] = 4;
          LVar2 = RegQueryValueExA(local_18,s_PollFlags_2bfe6188,(LPDWORD)0x0,local_20 + 1,
                                   (LPBYTE)&local_14,local_20);
          if (LVar2 != 0) {
            local_14 = (HWND)0x0;
          }
          CheckDlgButton(DAT_2bfe7f90,0x44c,(uint)(local_14 != (HWND)0x0));
          RegCloseKey(local_18);
        }
        (**(code **)(*DAT_2bfe61d0 + 0x18))(DAT_2bfe61d0);
        (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
        break;
      }
      local_6 = local_6 + 1;
    } while ((&DAT_2bfe62a0)[local_6] != 0);
  }
  if (local_c != (undefined4 *)0x0) {
    FUN_2bfdeb75(local_c);
  }
  if (lpString != (LPCSTR)0x0) {
    FUN_2bfdeb75(lpString);
  }
  if (local_10 != (undefined4 *)0x0) {
    FUN_2bfdeb75(local_10);
  }
  return 1;
}


