
/* ==== FUN_719519c0 @ 719519c0 ==== 
 * signature: undefined __stdcall FUN_719519c0(LPCWSTR param_1, HKEY param_2, int * param_3)
 * body: 719519c0-71951aa9
 */

void FUN_719519c0(LPCWSTR param_1,HKEY param_2,int *param_3)

{
  HKEY pHVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_10c [260];
  undefined4 local_8;
  
  pHVar1 = param_2;
  if (param_2 != (HKEY)0x0) {
    param_2->unused = 0;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  iVar3 = FUN_7195183d();
  if (iVar3 == 0) {
    local_10c[0] = 0;
    iVar3 = (*(code *)0x2d34)(0x80000001,
                              "Software\\Microsoft\\Windows\\CurrentVersion\\ProfileReconciliation",
                              0,0,0,0x2001f,0,&param_2,0);
    if (iVar3 == 0) {
      local_8 = 0x104;
      (*(code *)0x2cfe)(param_2,"ProfileDirectory",0,0,local_10c,&local_8);
      if (pHVar1 == (HKEY)0x0) {
        (*(code *)0x2cf0)(param_2);
      }
      else {
        pHVar1->unused = (int)param_2;
      }
      piVar2 = param_3;
      if (param_3 != (int *)0x0) {
        iVar3 = (*(code *)0x2ae4)(local_10c);
        *piVar2 = iVar3;
      }
      (*(code *)0x2ac2)(0,8,local_10c,0xffffffff,param_1,0x104);
    }
  }
  else {
    (*(code *)0x2af0)(L"%USERPROFILE%",param_1,0x104);
    if (*param_1 == L'%') {
      *param_1 = L'\0';
    }
  }
  (*(code *)0x2ad8)(param_1);
  return;
}


