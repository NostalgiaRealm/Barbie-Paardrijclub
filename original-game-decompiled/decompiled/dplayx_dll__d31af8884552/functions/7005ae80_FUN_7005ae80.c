
/* ==== FUN_7005ae80 @ 7005ae80 ==== 
 * signature: undefined4 __stdcall FUN_7005ae80(void)
 * body: 7005ae80-7005b19e
 */

undefined4 FUN_7005ae80(void)

{
  int iVar1;
  LSTATUS LVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  DWORD DVar5;
  HKEY local_8dc;
  LPVOID local_8d8;
  DWORD local_8d4;
  LPVOID local_8d0;
  DWORD local_8cc;
  HKEY local_8c8;
  DWORD local_8c4;
  undefined4 local_8c0;
  undefined4 local_8bc;
  DWORD local_8b8 [3];
  undefined4 local_8ac;
  undefined4 local_8a8;
  undefined4 local_8a4;
  WCHAR local_8a0 [80];
  WCHAR local_800 [512];
  WCHAR local_400 [512];
  
  local_8c4 = 0x50;
  DVar4 = 0;
  local_8d8 = (LPVOID)0x0;
  local_8d0 = (LPVOID)0x0;
  local_8d4 = 1;
  if (DAT_700678c0 != (undefined4 *)0x0) {
    FUN_7005ae30();
  }
  iVar1 = FUN_70044a20((HKEY)0x80000002,u_Software_Microsoft_DirectPlay_Lo_70067910,0,0x20019,
                       &local_8c8);
  if (iVar1 == 0) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                while( true ) {
                  while( true ) {
                    DVar5 = DVar4 + 1;
                    local_8b8[0] = 0x200;
                    LVar2 = FUN_70044c50(local_8c8,DVar4,local_800,local_8b8);
                    if (LVar2 == 0x103) {
                      RegCloseKey(local_8c8);
                      return 0;
                    }
                    DVar4 = DVar5;
                    if (LVar2 == 0) break;
                    GetLastError();
                  }
                  iVar1 = FUN_70044a20(local_8c8,local_800,0,0x20019,&local_8dc);
                  if (iVar1 == 0) break;
                  GetLastError();
                }
                iVar1 = FUN_70044940(&local_8d8,local_800);
                if (-1 < iVar1) break;
                RegCloseKey(local_8dc);
              }
              local_8b8[1] = 0x200;
              LVar2 = FUN_70044ac0(local_8dc,u_Path_70067404,(LPDWORD)0x0,&local_8d4,local_400,
                                   local_8b8 + 1);
              if (LVar2 == 0) break;
              GetLastError();
              FUN_70057c00(local_8d8);
              RegCloseKey(local_8dc);
            }
            iVar1 = FUN_70044940(&local_8d0,local_400);
            if (-1 < iVar1) break;
            FUN_70057c00(local_8d8);
            RegCloseKey(local_8dc);
          }
          local_8c4 = 0x50;
          LVar2 = FUN_70044ac0(local_8dc,u_Guid_700673f8,(LPDWORD)0x0,&local_8d4,local_8a0,
                               &local_8c4);
          if (LVar2 == 0) break;
          FUN_70057c00(local_8d8);
          FUN_70057c00(local_8d0);
          RegCloseKey(local_8dc);
        }
        iVar1 = FUN_700447e0(local_8a0,local_8b8 + 2);
        if (-1 < iVar1) break;
        FUN_70057c00(local_8d8);
        FUN_70057c00(local_8d0);
        RegCloseKey(local_8dc);
      }
      local_8d4 = 4;
      local_8cc = 4;
      local_8c0 = 0;
      FUN_70044ac0(local_8dc,u_dwReserved1_700678f8,(LPDWORD)0x0,&local_8d4,(LPWSTR)&local_8c0,
                   &local_8cc);
      local_8cc = 4;
      local_8bc = 0;
      FUN_70044ac0(local_8dc,u_dwReserved1_700678e0,(LPDWORD)0x0,&local_8d4,(LPWSTR)&local_8bc,
                   &local_8cc);
      RegCloseKey(local_8dc);
      puVar3 = (undefined4 *)FUN_70057b90(0x24);
      if (puVar3 == (undefined4 *)0x0) break;
      *puVar3 = local_8d8;
      puVar3[1] = local_8d0;
      puVar3[2] = local_8b8[2];
      puVar3[3] = local_8ac;
      puVar3[4] = local_8a8;
      puVar3[5] = local_8a4;
      puVar3[6] = local_8c0;
      puVar3[7] = local_8bc;
      puVar3[8] = DAT_700678c0;
      DAT_700678c0 = puVar3;
    }
    FUN_70057c00(local_8d8);
    FUN_70057c00(local_8d0);
    RegCloseKey(local_8dc);
    return 0x8007000e;
  }
  return 0;
}


