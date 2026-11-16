
/* ==== FUN_71951de9 @ 71951de9 ==== 
 * signature: undefined __stdcall FUN_71951de9(HKEY param_1, BYTE * param_2, HKEY param_3, int param_4)
 * body: 71951de9-71951f09
 */

void FUN_71951de9(HKEY param_1,BYTE *param_2,HKEY param_3,int param_4)

{
  int iVar1;
  int iVar2;
  LSTATUS LVar3;
  CHAR local_20c [260];
  BYTE local_108 [260];
  
  FUN_71951724((LPCWSTR)param_3,local_20c,0x104);
  LVar3 = RegCreateKeyExA(param_1,(LPCSTR)param_2,0,(LPSTR)0x0,0,0x20006,(LPSECURITY_ATTRIBUTES)0x0,
                          &param_3,(LPDWORD)0x0);
  iVar2 = param_4;
  if (LVar3 == 0) {
    param_1 = (HKEY)0x1;
    iVar1 = param_4 + 1;
    local_108[0] = '\0';
    lstrcpyA((LPSTR)local_108,"*windir");
    lstrcatA((LPSTR)local_108,local_20c + iVar2);
    FUN_71951dc4(param_3,"CentralFile",(BYTE *)(local_20c + iVar1));
    FUN_71951dc4(param_3,"LocalFile",(BYTE *)(local_20c + iVar1));
    FUN_71951dc4(param_3,"Name","*.*");
    FUN_71951dc4(param_3,"DefaultDir",local_108);
    RegSetValueExA(param_3,"MustBeRelative",0,4,(BYTE *)&param_1,4);
    RegSetValueExA(param_3,"Default",0,4,(BYTE *)&param_1,4);
    FUN_71951dc4(param_3,"RegKey",
                 (BYTE *)
                 "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\User Shell Folders");
    FUN_71951dc4(param_3,"RegValue",param_2);
    RegCloseKey(param_3);
  }
  return;
}


