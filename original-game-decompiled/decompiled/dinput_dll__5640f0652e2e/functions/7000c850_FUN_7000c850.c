
/* ==== FUN_7000c850 @ 7000c850 ==== 
 * signature: int __stdcall FUN_7000c850(undefined4 param_1, undefined4 * param_2)
 * body: 7000c850-7000c96a
 */

int FUN_7000c850(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  LSTATUS LVar2;
  int iVar3;
  uint uVar4;
  DWORD dwIndex;
  LPWSTR lpWideCharStr;
  DWORD local_108;
  HKEY local_104;
  CHAR local_100 [256];
  
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,s_System_CurrentControlSet_Control_70010118,0,8,&local_104)
  ;
  if (LVar2 == 0) {
    LVar2 = RegQueryInfoKeyA(local_104,(LPSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,&local_108,(LPDWORD)0x0,
                             (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                             (PFILETIME)0x0);
    if (LVar2 != 0) {
      local_108 = 0;
    }
  }
  else {
    local_104 = (HKEY)0x0;
    local_108 = 0;
  }
  iVar3 = FUN_70007aa0(local_108 * 0x200 + 0x3e,param_2);
  if (-1 < iVar3) {
    uVar4 = 2;
    lpWideCharStr = (LPWSTR)*param_2;
    do {
      *lpWideCharStr = L'#';
      cVar1 = (char)uVar4;
      uVar4 = uVar4 + 1;
      lpWideCharStr[1] = (short)(char)(cVar1 + '0');
      lpWideCharStr[2] = L'\0';
      lpWideCharStr = lpWideCharStr + 3;
    } while (uVar4 < 0xc);
    dwIndex = 0;
    if (local_108 != 0) {
      do {
        LVar2 = RegEnumKeyA(local_104,dwIndex,local_100,0x100);
        if (LVar2 == 0) {
          iVar3 = MultiByteToWideChar(0,0,local_100,-1,lpWideCharStr,0x100);
          lpWideCharStr = lpWideCharStr + iVar3;
        }
        dwIndex = dwIndex + 1;
      } while (dwIndex < local_108);
    }
    *lpWideCharStr = L'\0';
    iVar3 = 0;
  }
  if (local_104 != (HKEY)0x0) {
    RegCloseKey(local_104);
  }
  return iVar3;
}


