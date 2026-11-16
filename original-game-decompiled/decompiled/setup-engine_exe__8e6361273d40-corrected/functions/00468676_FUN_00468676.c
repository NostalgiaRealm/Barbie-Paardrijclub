
/* ==== FUN_00468676 @ 00468676 ==== 
 * signature: undefined __register FUN_00468676(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00468676-00468677
 */

void FUN_00468676(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  LPCSTR lpFileName;
  BOOL BVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_19c;
  undefined1 *puVar7;
  _WIN32_FIND_DATAA *lpFindFileData;
  byte *pbVar8;
  undefined4 uStack_178;
  code *pcStack_174;
  code *pcStack_170;
  uint *puStack_160;
  _WIN32_FIND_DATAA _Stack_15c;
  int iStack_1c;
  uint *puStack_18;
  HANDLE pvStack_14;
  int iStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  pcStack_170 = (code *)&stack0xfffffffc;
  puStack_160 = (uint *)0x0;
  puStack_18 = (uint *)0x0;
  pcStack_174 = thunk_FUN_004030e8;
  uStack_178 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_178;
  uStack_9 = 0;
  if (DAT_0047f0e0[2] == 0) {
    *in_FS_OFFSET = uStack_178;
    pcStack_170 = FUN_004688a2;
    pcStack_174 = (code *)0x468892;
    FUN_00403484((int *)&puStack_160);
    pcStack_174 = (code *)0x46889a;
    FUN_00403484((int *)&puStack_18);
    return;
  }
  piStack_8 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  pbVar8 = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffe7c;
  FUN_00456818();
  iVar2 = (**(code **)(*piStack_8 + 0x10))();
  if (iVar2 == 0) {
    FUN_00403240();
    FUN_0046887a();
    return;
  }
  if (-1 < DAT_0047f0e0[2] + -1) {
    iStack_10 = 0;
    iStack_1c = DAT_0047f0e0[2];
    do {
      piVar3 = (int *)FUN_0040b954(DAT_0047f0e0,iStack_10);
      if (*(char *)((int)piVar3 + 0x4e) == '\0') {
        pbVar8 = (byte *)piVar3[6];
        cVar1 = FUN_00466340(DAT_0047f138,DAT_0047f13c,(undefined *)piVar3[3],pbVar8,
                             (undefined *)piVar3[5],(undefined *)piVar3[4]);
        if (cVar1 != '\0') {
          if (piVar3[0xe] == -1) {
            lpFindFileData = &_Stack_15c;
            FUN_00467f7c(*piVar3,(int *)&puStack_160);
            lpFileName = FUN_004037bc((undefined *)puStack_160);
            uStack_19c = 0x4687a8;
            pvStack_14 = FindFirstFileA(lpFileName,lpFindFileData);
            if (pvStack_14 != (HANDLE)0xffffffff) {
              uStack_19c = *in_FS_OFFSET;
              *in_FS_OFFSET = &uStack_19c;
              do {
                if (((byte)_Stack_15c.dwFileAttributes & 0x10) == 0) {
                  FUN_00467f7c(piVar3[1],(int *)&puStack_18);
                  uVar5 = extraout_ECX_00;
                  uVar6 = extraout_EDX_00;
                  if ((*(byte *)((int)piVar3 + 0x4b) & 0x10) == 0) {
                    FUN_004035e0((int *)&puStack_160,_Stack_15c.cFileName,0x104);
                    FUN_00403600((int *)&puStack_18,puStack_160);
                    uVar5 = extraout_ECX_01;
                    uVar6 = extraout_EDX_01;
                  }
                  cVar1 = FUN_004685a8(puStack_18,uVar6,uVar5,(int)&stack0xfffffffc);
                  if (cVar1 != '\0') {
                    uStack_9 = 1;
                    FUN_00403240();
                    FUN_00403240();
                    FUN_0046887a();
                    return;
                  }
                }
                BVar4 = FindNextFileA(pvStack_14,&_Stack_15c);
                if (BVar4 == 0) {
                  *in_FS_OFFSET = uStack_19c;
                  uStack_19c = 0x468849;
                  FindClose(pvStack_14);
                  return;
                }
              } while( true );
            }
          }
          else {
            puVar7 = &stack0xfffffffc;
            FUN_00467f7c(piVar3[1],(int *)&puStack_160);
            cVar1 = FUN_004685a8(puStack_160,extraout_EDX,extraout_ECX,(int)puVar7);
            if (cVar1 != '\0') {
              uStack_9 = 1;
              FUN_00403240();
              FUN_0046887a();
              return;
            }
          }
        }
      }
      iStack_10 = iStack_10 + 1;
      iStack_1c = iStack_1c + -1;
    } while (iStack_1c != 0);
  }
  *in_FS_OFFSET = pbVar8;
  TObject_Free(piStack_8);
  return;
}


