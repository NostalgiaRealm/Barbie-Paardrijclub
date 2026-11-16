
/* ==== DirectXUnRegisterApplication @ 10002850 ==== 
 * signature: undefined4 __stdcall DirectXUnRegisterApplication(undefined4 param_1, GUID * param_2)
 * body: 10002850-10002a38
 */

undefined4 DirectXUnRegisterApplication(undefined4 param_1,GUID *param_2)

{
  bool bVar1;
  LSTATUS LVar2;
  int iVar3;
  uint dwIndex;
  HKEY local_658;
  HKEY local_654;
  DWORD local_650;
  uint local_64c;
  DWORD local_648;
  DWORD local_644;
  DWORD local_640;
  DWORD local_63c;
  DWORD local_638;
  DWORD local_634;
  DWORD local_630;
  DWORD local_62c;
  _FILETIME local_628;
  _FILETIME local_620;
  CHAR local_618 [260];
  BYTE local_514 [260];
  CHAR local_410 [260];
  OLECHAR local_30c [260];
  CHAR local_104 [260];
  
                    /* 0x2850  9  DirectXUnRegisterApplication */
  bVar1 = false;
  dwIndex = 0;
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,s_SOFTWARE_Microsoft_DirectPlay_Ap_100061d0,0,0xf003f,
                        &local_658);
  if ((((LVar2 == 0) && (iVar3 = StringFromGUID2(param_2,local_30c,0x104), iVar3 != 0)) &&
      (iVar3 = WideCharToMultiByte(0,0,local_30c,iVar3,local_410,0x104,(LPCSTR)0x0,(LPBOOL)0x0),
      iVar3 != 0)) &&
     (LVar2 = RegQueryInfoKeyA(local_658,local_104,&local_644,(LPDWORD)0x0,&local_64c,&local_640,
                               &local_63c,&local_638,&local_634,&local_630,&local_62c,&local_620),
     LVar2 == 0)) {
    do {
      if (local_64c <= dwIndex) break;
      local_650 = 0x104;
      LVar2 = RegEnumKeyExA(local_658,dwIndex,local_618,&local_650,(LPDWORD)0x0,(LPSTR)0x0,
                            (LPDWORD)0x0,&local_628);
      if ((LVar2 != 0) ||
         (LVar2 = RegOpenKeyExA(local_658,local_618,0,0xf003f,&local_654), LVar2 != 0))
      goto LAB_10002a0c;
      local_650 = 0x104;
      local_648 = 1;
      LVar2 = RegQueryValueExA(local_654,&DAT_100061c8,(LPDWORD)0x0,&local_648,local_514,&local_650)
      ;
      if (LVar2 != 0) goto LAB_10002a0c;
      RegCloseKey(local_654);
      iVar3 = lstrcmpA(local_410,(LPCSTR)local_514);
      if (iVar3 == 0) {
        bVar1 = true;
      }
      dwIndex = dwIndex + 1;
    } while (!bVar1);
    if ((bVar1) && (LVar2 = RegDeleteKeyA(local_658,local_618), LVar2 == 0)) {
      RegCloseKey(local_658);
      return 1;
    }
  }
LAB_10002a0c:
  if (local_658 != (HKEY)0x0) {
    RegCloseKey(local_658);
  }
  if (local_654 != (HKEY)0x0) {
    RegCloseKey(local_654);
  }
  return 0;
}


