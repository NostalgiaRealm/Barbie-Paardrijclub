
/* ==== FUN_004632b0 @ 004632b0 ==== 
 * signature: undefined __register FUN_004632b0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004632b0-004634ca;004634d2-0046358e
 */

void FUN_004632b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  LPCSTR lpFileName;
  BOOL BVar2;
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  DWORD *pDVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  _WIN32_FIND_DATAA *lpFindFileData;
  char **ppcVar7;
  byte *pbVar8;
  undefined4 uStack_198;
  code *pcStack_194;
  undefined1 *puStack_190;
  LPCSTR local_180;
  int local_17c;
  undefined4 *local_178;
  char *local_174;
  _WIN32_FIND_DATAA local_170;
  int local_30;
  char local_29;
  HANDLE local_28;
  int local_24;
  undefined4 *local_20;
  LPCSTR local_1c;
  DWORD local_18;
  DWORD local_14;
  int *local_10;
  int local_c;
  int *local_8;
  
  puStack_190 = &stack0xfffffffc;
  local_174 = (char *)0x0;
  local_178 = (undefined4 *)0x0;
  local_17c = 0;
  local_1c = (LPCSTR)0x0;
  local_20 = (undefined4 *)0x0;
  local_24 = 0;
  pcStack_194 = thunk_FUN_004030e8;
  uStack_198 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_198;
  local_8 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  pbVar8 = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffe5c;
  iVar5 = *(int *)(DAT_0047f0e4 + 8);
  if (-1 < *(int *)(DAT_0047f0e4 + 8) + -1) {
    do {
      local_30 = iVar5;
      (**(code **)(*local_8 + 0x2c))(local_8,0);
      local_30 = local_30 + -1;
      iVar5 = local_30;
    } while (local_30 != 0);
  }
  if (-1 < DAT_0047f0e0[2] + -1) {
    local_c = 0;
    local_30 = DAT_0047f0e0[2];
    do {
      local_10 = (int *)FUN_0040b954(DAT_0047f0e0,local_c);
      pbVar8 = (byte *)local_10[6];
      cVar1 = FUN_00466340(DAT_0047f138,DAT_0047f13c,(undefined *)local_10[3],pbVar8,
                           (undefined *)local_10[5],(undefined *)local_10[4]);
      if (cVar1 != '\0') {
        FUN_004688ac(6,local_c,extraout_ECX);
        FUN_004662ac((byte *)local_10[8]);
        if (local_10[0xe] == -1) {
          local_29 = '\0';
          FUN_00467f7c(*local_10,(int *)&local_1c);
          do {
            lpFindFileData = &local_170;
            lpFileName = FUN_004037bc(local_1c);
            local_28 = FindFirstFileA(lpFileName,lpFindFileData);
            if (local_28 != (HANDLE)0xffffffff) {
              uVar6 = *in_FS_OFFSET;
              *in_FS_OFFSET = &stack0xfffffe44;
              do {
                if (((byte)local_170.dwFileAttributes & 0x10) == 0) {
                  local_29 = '\x01';
                  FUN_004035e0((int *)&local_20,local_170.cFileName,0x104);
                  FUN_00467f7c(local_10[1],&local_24);
                  if ((*(byte *)((int)local_10 + 0x4b) & 0x10) == 0) {
                    FUN_00403600(&local_24,local_20);
                  }
                  local_14 = local_170.nFileSizeHigh;
                  local_18 = local_170.nFileSizeLow;
                  pDVar3 = &local_18;
                  piVar4 = local_8;
                  iVar5 = param_4;
                  FUN_0042545c(local_1c,(int *)&local_174);
                  FUN_00403600((int *)&local_174,local_20);
                  FUN_0046230c((int)local_10,local_174,local_24,pDVar3,piVar4,iVar5);
                }
                BVar2 = FindNextFileA(local_28,&local_170);
              } while (BVar2 != 0);
              *in_FS_OFFSET = uVar6;
              FindClose(local_28);
              return;
            }
            if ((local_29 != '\0') || ((*(byte *)((int)local_10 + 0x4b) & 2) != 0)) break;
            FUN_00403518((int *)&local_174,DAT_0047ec3c);
            FUN_00403600((int *)&local_174,(undefined4 *)(DelphiKnownData_004635cf + 9));
            ppcVar7 = &local_174;
            local_180 = local_1c;
            FUN_00454a28(0x92,(int)&local_180,0,&local_17c);
            FUN_0042e5d8(local_17c,(int *)&local_178);
            FUN_00403600((int *)ppcVar7,local_178);
            cVar1 = FUN_00460b90((int)local_174,DAT_0047ec80);
          } while (cVar1 == '\0');
        }
        else {
          local_14 = 0;
          local_18 = 0;
          FUN_0046230c((int)local_10,(char *)0x0,0,&local_18,local_8,param_4);
        }
        FUN_004662b4((byte *)local_10[7]);
      }
      local_c = local_c + 1;
      local_30 = local_30 + -1;
    } while (local_30 != 0);
  }
  *in_FS_OFFSET = pbVar8;
  TObject_Free(local_8);
  return;
}


