
/* ==== FUN_719519c0 @ 719519c0 ==== 
 * signature: undefined __stdcall FUN_719519c0(LPCWSTR param_1, HKEY param_2, int * param_3)
 * body: 719519c0-71951aa9
 */

void FUN_719519c0(LPCWSTR param_1,HKEY param_2,int *param_3)

{
  HKEY pHVar1;
  int *piVar2;
  int iVar3;
  LSTATUS LVar4;
  BYTE local_10c [260];
  DWORD local_8;
  
  pHVar1 = param_2;
  if (param_2 != (HKEY)0x0) {
    param_2->unused = 0;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  iVar3 = FUN_7195183d();
  if (iVar3 == 0) {
    local_10c[0] = '\0';
    LVar4 = RegCreateKeyExA((HKEY)0x80000001,
                            "Software\\Microsoft\\Windows\\CurrentVersion\\ProfileReconciliation",0,
                            (LPSTR)0x0,0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&param_2,(LPDWORD)0x0);
    if (LVar4 == 0) {
      local_8 = 0x104;
      RegQueryValueExA(param_2,"ProfileDirectory",(LPDWORD)0x0,(LPDWORD)0x0,local_10c,&local_8);
      if (pHVar1 == (HKEY)0x0) {
        RegCloseKey(param_2);
      }
      else {
        pHVar1->unused = (int)param_2;
      }
      piVar2 = param_3;
      if (param_3 != (int *)0x0) {
        iVar3 = lstrlenA((LPCSTR)local_10c);
        *piVar2 = iVar3;
      }
      MultiByteToWideChar(0,8,(LPCSTR)local_10c,-1,param_1,0x104);
    }
  }
  else {
    ExpandEnvironmentStringsW(L"%USERPROFILE%",param_1,0x104);
    if (*param_1 == L'%') {
      *param_1 = L'\0';
    }
  }
  lstrlenW(param_1);
  return;
}


