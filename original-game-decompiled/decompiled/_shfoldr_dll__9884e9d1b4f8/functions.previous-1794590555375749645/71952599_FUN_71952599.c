
/* ==== FUN_71952599 @ 71952599 ==== 
 * signature: uint __stdcall FUN_71952599(HKEY param_1, HKEY param_2, int param_3)
 * body: 71952599-71952704
 */

uint FUN_71952599(HKEY param_1,HKEY param_2,int param_3)

{
  HKEY lpWideCharStr;
  WCHAR WVar1;
  undefined4 *puVar2;
  uint uVar3;
  LSTATUS LVar4;
  int iVar5;
  undefined2 extraout_var;
  wchar_t *pwVar6;
  BYTE local_184 [260];
  undefined4 *local_80;
  WCHAR local_7c [60];
  
  lpWideCharStr = param_2;
  *(undefined2 *)&param_2->unused = 0;
  puVar2 = FUN_71952175((int)param_1);
  if (puVar2 == (undefined4 *)0x0) {
    if (param_1 == (HKEY)0x24) {
      FUN_71951aaa((LPWSTR)lpWideCharStr);
    }
    else {
      if (param_1 != (HKEY)0x25) {
        if (param_1 == (HKEY)0x26) {
          pwVar6 = L"ProgramFilesDir";
        }
        else {
          if (param_1 != (HKEY)0x2b) {
            return 0x80070057;
          }
          pwVar6 = L"CommonFilesDir";
        }
        WVar1 = FUN_71951910(pwVar6,lpWideCharStr);
        return (uint)(CONCAT22(extraout_var,WVar1) == 0);
      }
      iVar5 = FUN_7195183d();
      if (iVar5 == 0) {
        local_184[0] = '\0';
        GetSystemDirectoryA((LPSTR)local_184,0x104);
        MultiByteToWideChar(0,8,(LPCSTR)local_184,-1,(LPWSTR)lpWideCharStr,0x104);
      }
      else {
        GetSystemDirectoryW((LPWSTR)lpWideCharStr,0x104);
      }
    }
    uVar3 = 0;
  }
  else {
    local_80 = puVar2;
    MultiByteToWideChar(0,8,(LPCSTR)puVar2[3],-1,local_7c,0x3c);
    uVar3 = FUN_719522b8((int *)&local_80,(LPCWSTR)lpWideCharStr);
    if ((-1 < (int)uVar3) &&
       (uVar3 = FUN_719524de((LPCWSTR)lpWideCharStr,param_3,(LPVOID)puVar2[5],puVar2[6]), uVar3 == 0
       )) {
      LVar4 = RegCreateKeyExA((HKEY)puVar2[1],
                              "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Folders"
                              ,0,(LPSTR)0x0,0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&param_1,
                              (LPDWORD)0x0);
      if (LVar4 == 0) {
        iVar5 = FUN_7195183d();
        if (iVar5 == 0) {
          FUN_71951724((LPCWSTR)lpWideCharStr,(LPSTR)local_184,0x104);
          FUN_71951dc4(param_1,(LPCSTR)puVar2[3],local_184);
        }
        else {
          FUN_71951d9c(param_1,local_7c,(LPCWSTR)lpWideCharStr);
        }
        RegCloseKey(param_1);
      }
      FUN_719517b9();
    }
  }
  return uVar3;
}


