
/* ==== FUN_7005b720 @ 7005b720 ==== 
 * signature: undefined4 __cdecl FUN_7005b720(int * param_1)
 * body: 7005b720-7005b951
 */

undefined4 __cdecl FUN_7005b720(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  LSTATUS LVar3;
  DWORD DVar4;
  char *pcVar5;
  int *piVar6;
  bool bVar7;
  HKEY local_4d8;
  int local_4d4;
  LPWSTR local_4d0;
  DWORD local_4cc;
  DWORD local_4c8;
  HKEY local_4c4;
  DWORD local_4c0;
  DWORD local_4bc;
  HKEY *local_4b8;
  char local_4b0 [16];
  WCHAR local_4a0 [80];
  WCHAR local_400 [512];
  
  local_4c0 = 0xa0;
  local_4c8 = 1;
  local_4cc = 0;
  local_4d0 = (LPWSTR)0x0;
  local_4d4 = 0;
  iVar2 = FUN_70044a20((HKEY)0x80000002,u_Software_Microsoft_DirectPlay_Lo_70067910,0,0x20019,
                       &local_4c4);
  DVar1 = 0;
  if (iVar2 == 0) {
    while (local_4d4 == 0) {
      DVar4 = DVar1 + 1;
      local_4bc = 0x200;
      LVar3 = FUN_70044c50(local_4c4,DVar1,local_400,&local_4bc);
      if (LVar3 == 0x103) break;
      DVar1 = DVar4;
      if (LVar3 == 0) {
        iVar2 = FUN_70044a20(local_4c4,local_400,0,0x20019,&local_4d8);
        if (iVar2 == 0) {
          local_4c0 = 0x50;
          LVar3 = FUN_70044ac0(local_4d8,u_Guid_700673f8,(LPDWORD)0x0,&local_4c8,local_4a0,
                               &local_4c0);
          if (LVar3 == 0) {
            FUN_700447e0(local_4a0,(undefined4 *)local_4b0);
            bVar7 = &stack0x00000000 == (undefined1 *)0x4e8;
            iVar2 = 0x10;
            pcVar5 = local_4b0;
            piVar6 = param_1;
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar7 = *pcVar5 == (char)*piVar6;
              pcVar5 = pcVar5 + 1;
              piVar6 = (int *)((int)piVar6 + 1);
            } while (bVar7);
            if ((((bVar7) &&
                 (LVar3 = FUN_70044ac0(local_4d8,u_Path_70067404,(LPDWORD)0x0,&local_4c8,(LPWSTR)0x0
                                       ,&local_4cc), LVar3 == 0)) &&
                (local_4d0 = (LPWSTR)FUN_70057b90(local_4cc), local_4d0 != (LPWSTR)0x0)) &&
               (LVar3 = FUN_70044ac0(local_4d8,u_Path_70067404,(LPDWORD)0x0,&local_4c8,local_4d0,
                                     &local_4cc), LVar3 == 0)) {
              local_4d4 = 1;
              RegCloseKey(local_4d8);
              break;
            }
          }
          RegCloseKey(local_4d8);
        }
      }
      else {
        GetLastError();
      }
    }
  }
  RegCloseKey(local_4c4);
  if (local_4d8 == (HKEY)0x0) {
    local_4b8 = &local_4d8;
    DirectPlayEnumerateW(FUN_7005b6f0,&local_4bc);
    if ((local_4d8 == (HKEY)0x0) ||
       (FUN_70044940(&local_4d4,u_dpldplay_dll_700679c4), local_4d8 == (HKEY)0x0)) {
      return 0x80004005;
    }
  }
  *param_1 = local_4d4;
  return 0;
}


