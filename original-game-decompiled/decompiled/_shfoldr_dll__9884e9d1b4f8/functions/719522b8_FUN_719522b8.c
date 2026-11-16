
/* ==== FUN_719522b8 @ 719522b8 ==== 
 * signature: uint __stdcall FUN_719522b8(int * param_1, LPCWSTR param_2)
 * body: 719522b8-719524dd
 */

uint FUN_719522b8(int *param_1,LPCWSTR param_2)

{
  int iVar1;
  bool bVar2;
  undefined1 local_324 [260];
  WCHAR local_220 [130];
  undefined1 local_11c [260];
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  local_18 = *param_1;
  local_324[0] = 0;
  local_8 = (*(code *)0x2d34)(*(undefined4 *)(local_18 + 4),
                              "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\User Shell Folders"
                              ,0,0,0,0x2001f,0,&local_c,0);
  bVar2 = local_8 == 0;
  if (!bVar2) goto LAB_719524cb;
  local_10 = 0x208;
  iVar1 = FUN_7195183d();
  if (iVar1 == 0) {
    local_8 = (*(code *)0x2cfe)(local_c,*(undefined4 *)(local_18 + 0xc),0,&local_14,local_324,
                                &local_10);
    (*(code *)0x2ac2)(0,8,local_324,0xffffffff,param_2,0x104);
  }
  else {
    local_8 = (*(code *)0x2d12)(local_c,param_1 + 1,0,&local_14,param_2);
  }
  if ((local_8 == 0) && (local_10 != 0)) {
    if (local_14 == 2) {
      iVar1 = FUN_7195183d();
      if (iVar1 == 0) {
        local_11c[0] = 0;
        (*(code *)0x2c1a)(local_324,local_11c,0x104);
        (*(code *)0x2ac2)(0,8,local_11c,0xffffffff,param_2,0x104);
      }
      else {
        local_220[0] = L'\0';
        iVar1 = (*(code *)0x2af0)(param_2,local_220,0x104);
        if (iVar1 != 0) {
          (*(code *)0x2c36)(param_2,local_220,0x104);
        }
      }
    }
  }
  else {
    if (*(code **)(local_18 + 0x10) != (code *)0x0) {
      iVar1 = (**(code **)(local_18 + 0x10))(local_18,param_2);
      if (iVar1 != 0) {
        local_8 = 0;
        iVar1 = FUN_7195183d();
        if (iVar1 != 0) {
          local_220[0] = L'\0';
          iVar1 = FUN_719520db(param_2,L"%USERPROFILE%",local_220,0x104);
          if (iVar1 == 0) {
            iVar1 = FUN_719520db(param_2,L"%SYSTEMROOT%",local_220,0x104);
            if (iVar1 == 0) {
              FUN_71951744(local_220,param_2);
            }
          }
          iVar1 = (*(code *)0x2ad8)(local_220);
          (*(code *)0x2d46)(local_c,param_1 + 1,0,2,local_220,iVar1 * 2 + 2);
        }
        goto LAB_71952492;
      }
    }
    local_8 = 3;
  }
LAB_71952492:
  if (local_8 == 0) {
    if (*param_2 == L'%') {
      local_8 = 0xcb;
    }
    else {
      iVar1 = FUN_71952288(param_2);
      if (iVar1 != 0) goto LAB_719524bd;
      local_8 = 3;
    }
    *param_2 = L'\0';
  }
LAB_719524bd:
  (*(code *)0x2cf0)(local_c);
  bVar2 = local_8 == 0;
LAB_719524cb:
  if (!bVar2 && -1 < (int)local_8) {
    local_8 = local_8 & 0xffff | 0x80070000;
  }
  return local_8;
}


