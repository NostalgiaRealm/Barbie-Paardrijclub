
/* ==== FUN_00407574 @ 00407574 ==== 
 * signature: undefined __register FUN_00407574(byte * param_1, int * param_2)
 * body: 00407574-0040775b
 */

void FUN_00407574(byte *param_1,int *param_2)

{
  LPVOID pvVar1;
  byte bVar2;
  LPCSTR lpLocalPath;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar5;
  undefined4 *puVar6;
  undefined4 uStack_45c;
  DWORD DVar7;
  char **lpBuffer;
  DWORD *lpBufferSize;
  undefined4 uStack_444;
  code *pcStack_440;
  code *pcStack_43c;
  undefined4 *local_42c;
  undefined4 *local_428;
  char *local_424 [256];
  LPVOID local_24;
  HANDLE local_20;
  byte local_19;
  DWORD local_18;
  DWORD local_14;
  DWORD local_10;
  int *local_c;
  byte *local_8;
  
  pcStack_43c = (code *)&stack0xfffffffc;
  local_428 = (undefined4 *)0x0;
  local_42c = (undefined4 *)0x0;
  pcStack_440 = thunk_FUN_004030e8;
  uStack_444 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_444;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403518(param_2,(int)param_1);
  if (DAT_0047b0dc == 1) {
    local_19 = FUN_004027fc(*local_8);
    if ((((0x40 < local_19) && (local_19 < 0x5b)) && (iVar3 = FUN_004035f8((int)local_8), 2 < iVar3)
        ) && ((local_8[1] == 0x3a && (local_8[2] == 0x5c)))) {
      uStack_45c = 0x407652;
      DVar7 = WNetOpenEnumA(1,1,0,(LPNETRESOURCEA)0x0,&local_20);
      if (DVar7 == 0) {
        *in_FS_OFFSET = &stack0xfffffbb0;
        local_14 = 0x640;
        local_24 = (LPVOID)FUN_00402650(0x640);
        uStack_45c = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_45c;
        while( true ) {
          while( true ) {
            local_10 = 0xffffffff;
            local_18 = local_14;
            DVar7 = WNetEnumResourceA(local_20,&local_10,local_24,&local_18);
            if (DVar7 != 0xea) break;
            local_14 = local_18;
            FUN_00402680((int *)&local_24,local_18);
          }
          if (DVar7 != 0) break;
          if (-1 < (int)(local_10 - 1)) {
            iVar3 = 0;
            DVar7 = local_10;
            do {
              pvVar1 = local_24;
              if ((*(int *)((int)local_24 + iVar3 * 0x20 + 0x10) != 0) &&
                 (bVar2 = FUN_004027fc(**(byte **)((int)local_24 + iVar3 * 0x20 + 0x10)),
                 bVar2 == local_19)) {
                ppuVar5 = &local_428;
                iVar4 = FUN_004035f8((int)local_8);
                FUN_004037fc((int)local_8,3,iVar4 - 2,(int *)ppuVar5);
                puVar6 = local_428;
                FUN_004035b0((int *)&local_42c,*(char **)((int)pvVar1 + iVar3 * 0x20 + 0x14));
                FUN_00403644(local_c,local_42c,puVar6);
                FUN_00403240();
                FUN_00403240();
                FUN_0040779a();
                return;
              }
              iVar3 = iVar3 + 1;
              DVar7 = DVar7 - 1;
            } while (DVar7 != 0);
          }
        }
        FUN_00403240();
        FUN_00403240();
        FUN_0040779a();
        return;
      }
    }
  }
  else {
    local_18 = 0x400;
    lpBufferSize = &local_18;
    lpBuffer = local_424;
    DVar7 = 1;
    lpLocalPath = FUN_004037bc(local_8);
    DVar7 = WNetGetUniversalNameA(lpLocalPath,DVar7,lpBuffer,lpBufferSize);
    if (DVar7 == 0) {
      FUN_004035b0(local_c,local_424[0]);
      FUN_0040779a();
      return;
    }
  }
  *in_FS_OFFSET = uStack_444;
  pcStack_43c = FUN_004077bf;
  pcStack_440 = (code *)0x4077b7;
  FUN_004034a4((int *)&local_42c,2);
  return;
}


