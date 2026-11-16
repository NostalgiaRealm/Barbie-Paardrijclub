
/* ==== FUN_00407572 @ 00407572 ==== 
 * signature: undefined __register FUN_00407572(byte * param_1, int * param_2)
 * body: 00407572-00407573
 */

void FUN_00407572(byte *param_1,int *param_2)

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
  undefined4 *puStack_42c;
  undefined4 *puStack_428;
  char *apcStack_424 [256];
  LPVOID pvStack_24;
  HANDLE pvStack_20;
  byte bStack_19;
  DWORD DStack_18;
  DWORD DStack_14;
  DWORD DStack_10;
  int *piStack_c;
  byte *pbStack_8;
  
  pcStack_43c = (code *)&stack0xfffffffc;
  puStack_428 = (undefined4 *)0x0;
  puStack_42c = (undefined4 *)0x0;
  pcStack_440 = thunk_FUN_004030e8;
  uStack_444 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_444;
  piStack_c = param_2;
  pbStack_8 = param_1;
  FUN_00403518(param_2,(int)param_1);
  if (DAT_0047b0dc == 1) {
    bStack_19 = FUN_004027fc(*pbStack_8);
    if ((((0x40 < bStack_19) && (bStack_19 < 0x5b)) &&
        (iVar3 = FUN_004035f8((int)pbStack_8), 2 < iVar3)) &&
       ((pbStack_8[1] == 0x3a && (pbStack_8[2] == 0x5c)))) {
      uStack_45c = 0x407652;
      DVar7 = WNetOpenEnumA(1,1,0,(LPNETRESOURCEA)0x0,&pvStack_20);
      if (DVar7 == 0) {
        *in_FS_OFFSET = &stack0xfffffbb0;
        DStack_14 = 0x640;
        pvStack_24 = (LPVOID)FUN_00402650(0x640);
        uStack_45c = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_45c;
        while( true ) {
          while( true ) {
            DStack_10 = 0xffffffff;
            DStack_18 = DStack_14;
            DVar7 = WNetEnumResourceA(pvStack_20,&DStack_10,pvStack_24,&DStack_18);
            if (DVar7 != 0xea) break;
            DStack_14 = DStack_18;
            FUN_00402680((int *)&pvStack_24,DStack_18);
          }
          if (DVar7 != 0) break;
          if (-1 < (int)(DStack_10 - 1)) {
            iVar3 = 0;
            DVar7 = DStack_10;
            do {
              pvVar1 = pvStack_24;
              if ((*(int *)((int)pvStack_24 + iVar3 * 0x20 + 0x10) != 0) &&
                 (bVar2 = FUN_004027fc(**(byte **)((int)pvStack_24 + iVar3 * 0x20 + 0x10)),
                 bVar2 == bStack_19)) {
                ppuVar5 = &puStack_428;
                iVar4 = FUN_004035f8((int)pbStack_8);
                FUN_004037fc((int)pbStack_8,3,iVar4 - 2,(int *)ppuVar5);
                puVar6 = puStack_428;
                FUN_004035b0((int *)&puStack_42c,*(char **)((int)pvVar1 + iVar3 * 0x20 + 0x14));
                FUN_00403644(piStack_c,puStack_42c,puVar6);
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
    DStack_18 = 0x400;
    lpBufferSize = &DStack_18;
    lpBuffer = apcStack_424;
    DVar7 = 1;
    lpLocalPath = FUN_004037bc(pbStack_8);
    DVar7 = WNetGetUniversalNameA(lpLocalPath,DVar7,lpBuffer,lpBufferSize);
    if (DVar7 == 0) {
      FUN_004035b0(piStack_c,apcStack_424[0]);
      FUN_0040779a();
      return;
    }
  }
  *in_FS_OFFSET = uStack_444;
  pcStack_43c = FUN_004077bf;
  pcStack_440 = (code *)0x4077b7;
  FUN_004034a4((int *)&puStack_42c,2);
  return;
}


