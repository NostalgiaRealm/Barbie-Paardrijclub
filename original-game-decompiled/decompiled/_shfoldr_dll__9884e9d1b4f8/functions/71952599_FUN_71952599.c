
/* ==== FUN_71952599 @ 71952599 ==== 
 * signature: uint __stdcall FUN_71952599(HKEY param_1, HKEY param_2, int param_3)
 * body: 71952599-71952704
 */

uint FUN_71952599(HKEY param_1,HKEY param_2,int param_3)

{
  HKEY pHVar1;
  WCHAR WVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 extraout_var;
  wchar_t *pwVar6;
  BYTE local_184 [260];
  undefined4 *local_80;
  WCHAR local_7c [60];
  
  pHVar1 = param_2;
  *(undefined2 *)&param_2->unused = 0;
  puVar3 = FUN_71952175((int)param_1);
  if (puVar3 == (undefined4 *)0x0) {
    if (param_1 == (HKEY)0x24) {
      FUN_71951aaa((LPWSTR)pHVar1);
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
        WVar2 = FUN_71951910(pwVar6,pHVar1);
        return (uint)(CONCAT22(extraout_var,WVar2) == 0);
      }
      iVar5 = FUN_7195183d();
      if (iVar5 == 0) {
        local_184[0] = '\0';
        (*(code *)0x2c6e)(local_184,0x104);
        (*(code *)0x2ac2)(0,8,local_184,0xffffffff,pHVar1,0x104);
      }
      else {
        (*(code *)0x2c84)(pHVar1,0x104);
      }
    }
    uVar4 = 0;
  }
  else {
    local_80 = puVar3;
    (*(code *)0x2ac2)(0,8,puVar3[3],0xffffffff,local_7c,0x3c);
    uVar4 = FUN_719522b8((int *)&local_80,(LPCWSTR)pHVar1);
    if ((-1 < (int)uVar4) &&
       (uVar4 = FUN_719524de((LPCWSTR)pHVar1,param_3,(LPVOID)puVar3[5],puVar3[6]), uVar4 == 0)) {
      iVar5 = (*(code *)0x2d34)(puVar3[1],
                                "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Folders"
                                ,0,0,0,0x2001f,0,&param_1,0);
      if (iVar5 == 0) {
        iVar5 = FUN_7195183d();
        if (iVar5 == 0) {
          FUN_71951724((LPCWSTR)pHVar1,(LPSTR)local_184,0x104);
          FUN_71951dc4(param_1,(LPCSTR)puVar3[3],local_184);
        }
        else {
          FUN_71951d9c(param_1,local_7c,(LPCWSTR)pHVar1);
        }
        (*(code *)0x2cf0)(param_1);
      }
      FUN_719517b9();
    }
  }
  return uVar4;
}


