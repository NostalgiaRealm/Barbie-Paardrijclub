
/* ==== FUN_71951910 @ 71951910 ==== 
 * signature: WCHAR __stdcall FUN_71951910(LPCWSTR param_1, HKEY param_2)
 * body: 71951910-719519bf
 */

WCHAR FUN_71951910(LPCWSTR param_1,HKEY param_2)

{
  HKEY pHVar1;
  int iVar2;
  undefined1 local_14c [260];
  CHAR local_48 [64];
  int local_8;
  
  pHVar1 = param_2;
  local_8 = 0x104;
  *(undefined2 *)&param_2->unused = 0;
  iVar2 = (*(code *)0x2d26)(0x80000002,"SOFTWARE\\Microsoft\\Windows\\CurrentVersion",&param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_7195183d();
    if (iVar2 == 0) {
      local_14c[0] = 0;
      FUN_71951724(param_1,local_48,0x40);
      (*(code *)0x2cfe)(param_2,local_48,0,0,local_14c,&local_8);
      (*(code *)0x2ac2)(0,8,local_14c,0xffffffff,pHVar1,0x104);
    }
    else {
      local_8 = local_8 * 2;
      (*(code *)0x2d12)(param_2,param_1,0,0,pHVar1,&local_8);
    }
    (*(code *)0x2cf0)(param_2);
  }
  return (WCHAR)pHVar1->unused;
}


