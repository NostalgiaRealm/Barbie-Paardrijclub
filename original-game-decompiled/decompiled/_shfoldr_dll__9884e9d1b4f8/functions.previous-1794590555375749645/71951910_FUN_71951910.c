
/* ==== FUN_71951910 @ 71951910 ==== 
 * signature: WCHAR __stdcall FUN_71951910(LPCWSTR param_1, HKEY param_2)
 * body: 71951910-719519bf
 */

WCHAR FUN_71951910(LPCWSTR param_1,HKEY param_2)

{
  HKEY lpWideCharStr;
  LSTATUS LVar1;
  int iVar2;
  BYTE local_14c [260];
  CHAR local_48 [64];
  DWORD local_8;
  
  lpWideCharStr = param_2;
  local_8 = 0x104;
  *(undefined2 *)&param_2->unused = 0;
  LVar1 = RegOpenKeyA((HKEY)0x80000002,"SOFTWARE\\Microsoft\\Windows\\CurrentVersion",&param_2);
  if (LVar1 == 0) {
    iVar2 = FUN_7195183d();
    if (iVar2 == 0) {
      local_14c[0] = '\0';
      FUN_71951724(param_1,local_48,0x40);
      RegQueryValueExA(param_2,local_48,(LPDWORD)0x0,(LPDWORD)0x0,local_14c,&local_8);
      MultiByteToWideChar(0,8,(LPCSTR)local_14c,-1,(LPWSTR)lpWideCharStr,0x104);
    }
    else {
      local_8 = local_8 * 2;
      RegQueryValueExW(param_2,param_1,(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)lpWideCharStr,&local_8);
    }
    RegCloseKey(param_2);
  }
  return (WCHAR)lpWideCharStr->unused;
}


