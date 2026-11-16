
/* ==== DirectXRegisterApplicationW @ 100025a0 ==== 
 * signature: undefined4 __stdcall DirectXRegisterApplicationW(undefined4 param_1, int * param_2)
 * body: 100025a0-10002841
 */

undefined4 DirectXRegisterApplicationW(undefined4 param_1,int *param_2)

{
  LPCWSTR lpString;
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  LSTATUS LVar3;
  HKEY local_6b4;
  DWORD local_6b0;
  _OSVERSIONINFOA local_6ac;
  WCHAR local_618 [260];
  OLECHAR local_410 [260];
  WCHAR local_208 [260];
  
                    /* 0x25a0  4  DirectXRegisterApplicationW */
  local_6b4 = (HKEY)0x0;
  local_6ac.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_6ac);
  if ((((local_6ac.dwPlatformId == 2) && (3 < local_6ac.dwMajorVersion)) && (param_2 != (int *)0x0))
     && ((bVar1 = FUN_10002b10(param_2), CONCAT31(extraout_var,bVar1) != 0 &&
         (iVar2 = LoadStringW(DAT_10007078,2000,local_208,0x104), iVar2 != 0)))) {
    wsprintfW(local_618,local_208,param_2[2]);
    LVar3 = RegCreateKeyExW((HKEY)0x80000002,local_618,0,(LPWSTR)0x0,0,0xf003f,
                            (LPSECURITY_ATTRIBUTES)0x0,&local_6b4,&local_6b0);
    if ((LVar3 == 0) &&
       ((iVar2 = StringFromGUID2((GUID *)param_2[3],local_410,0x104), iVar2 != 0 &&
        (iVar2 = LoadStringW(DAT_10007078,0x7d1,local_618,0x104), iVar2 != 0)))) {
      iVar2 = lstrlenW(local_410);
      LVar3 = RegSetValueExW(local_6b4,local_618,0,1,(BYTE *)local_410,iVar2 * 2);
      if ((LVar3 == 0) && (iVar2 = LoadStringW(DAT_10007078,0x7d2,local_618,0x104), iVar2 != 0)) {
        iVar2 = lstrlenW((LPCWSTR)param_2[4]);
        LVar3 = RegSetValueExW(local_6b4,local_618,0,1,(BYTE *)param_2[4],iVar2 * 2);
        if ((LVar3 == 0) && (iVar2 = LoadStringW(DAT_10007078,0x7d3,local_618,0x104), iVar2 != 0)) {
          iVar2 = lstrlenW((LPCWSTR)param_2[5]);
          LVar3 = RegSetValueExW(local_6b4,local_618,0,1,(BYTE *)param_2[5],iVar2 * 2);
          if ((LVar3 == 0) && (iVar2 = LoadStringW(DAT_10007078,0x7d5,local_618,0x104), iVar2 != 0))
          {
            iVar2 = lstrlenW((LPCWSTR)param_2[6]);
            LVar3 = RegSetValueExW(local_6b4,local_618,0,1,(BYTE *)param_2[6],iVar2 * 2);
            if ((LVar3 == 0) &&
               (iVar2 = LoadStringW(DAT_10007078,0x7d4,local_618,0x104), iVar2 != 0)) {
              lpString = (LPCWSTR)param_2[7];
              iVar2 = lstrlenW(lpString);
              LVar3 = RegSetValueExW(local_6b4,local_618,0,1,(BYTE *)lpString,iVar2 * 2);
              if (LVar3 == 0) {
                RegCloseKey(local_6b4);
                return 1;
              }
            }
          }
        }
      }
    }
    if (local_6b4 != (HKEY)0x0) {
      RegCloseKey(local_6b4);
    }
  }
  return 0;
}


