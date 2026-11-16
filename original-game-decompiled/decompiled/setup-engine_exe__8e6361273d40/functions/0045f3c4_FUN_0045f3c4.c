
/* ==== FUN_0045f3c4 @ 0045f3c4 ==== 
 * signature: undefined __register FUN_0045f3c4(uint param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0045f3c4-0045f5fb
 */

void FUN_0045f3c4(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  LPCSTR lpFileName;
  HANDLE hFindFile;
  int iVar3;
  BOOL BVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  _WIN32_FIND_DATAA *lpFindFileData;
  undefined4 uStack_184;
  code *pcStack_180;
  undefined1 *puStack_17c;
  undefined4 local_178;
  code *pcStack_174;
  undefined1 *puStack_170;
  undefined *local_160;
  undefined *local_15c;
  _WIN32_FIND_DATAA local_158;
  int local_18;
  char local_11;
  uint *local_10;
  LPCSTR local_c;
  undefined *local_8;
  
  puStack_170 = &stack0xfffffffc;
  puStack_17c = &stack0xfffffffc;
  local_15c = (undefined *)0x0;
  local_160 = (undefined *)0x0;
  local_8 = (undefined *)0x0;
  local_c = (LPCSTR)0x0;
  local_10 = (uint *)0x0;
  pcStack_174 = thunk_FUN_004030e8;
  local_178 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_178;
  pcStack_180 = thunk_FUN_00402ef4;
  uStack_184 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_184;
  FUN_00468250(param_1,2,CONCAT31((int3)((uint)param_3 >> 8),1),(int *)&local_160);
  FUN_00407538(local_160,(int *)&local_15c);
  FUN_0042d548((int)local_15c,(int *)&local_8);
  if (local_8 == (undefined *)0x0) {
    *in_FS_OFFSET = uStack_184;
    FUN_0045f606();
    return;
  }
  FUN_00468250(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),3),
               CONCAT31((int3)((uint)extraout_ECX >> 8),1),(int *)&local_15c);
  FUN_00407538(local_15c,(int *)&local_c);
  if (local_c != (LPCSTR)0x0) {
    FUN_0042545c(local_c,(int *)&local_15c);
    iVar2 = FUN_004255fc(local_8,local_15c);
    if (iVar2 == 0) {
      FUN_004254e8(local_c,(int *)&local_15c);
      FUN_00403518((int *)&local_c,(int)local_15c);
    }
    else {
      FUN_00403484((int *)&local_c);
    }
  }
  lpFindFileData = &local_158;
  FUN_00403518((int *)&local_15c,(int)local_8);
  FUN_00403600((int *)&local_15c,(undefined4 *)(DelphiKnownData_0045f63f + 9));
  lpFileName = FUN_004037bc(local_15c);
  hFindFile = FindFirstFileA(lpFileName,lpFindFileData);
  if (hFindFile != (HANDLE)0xffffffff) {
    do {
      uVar5 = ((byte)local_158.dwFileAttributes & 0x10) == 0;
      if (!(bool)uVar5) {
        FUN_004035e0((int *)&local_10,local_158.cFileName,0x104);
        FUN_00403708(local_10,(uint *)(DelphiKnownData_0045f63f + 0x15));
        if (!(bool)uVar5) {
          FUN_00403708(local_10,(uint *)(DelphiKnownData_0045f63f + 0x21));
          if (!(bool)uVar5) {
            iVar2 = FUN_004255fc((undefined *)local_10,local_c);
            if (iVar2 != 0) {
              local_11 = '\0';
              iVar2 = (**(code **)(**(int **)(*(int *)(*(int *)(param_4 + -4) + 0x1d8) + 0xfc) +
                                  0x10))();
              if (-1 < iVar2 + -1) {
                local_18 = 0;
                do {
                  piVar1 = *(int **)(*(int *)(*(int *)(param_4 + -4) + 0x1d8) + 0xfc);
                  (**(code **)(*piVar1 + 0xc))(piVar1,local_18,&local_15c);
                  iVar3 = FUN_004255fc((undefined *)local_10,local_15c);
                  if (iVar3 == 0) {
                    local_11 = '\x01';
                    break;
                  }
                  local_18 = local_18 + 1;
                  iVar2 = iVar2 + -1;
                } while (iVar2 != 0);
              }
              if (local_11 == '\0') {
                piVar1 = *(int **)(*(int *)(*(int *)(param_4 + -4) + 0x1d8) + 0xfc);
                (**(code **)(*piVar1 + 0x2c))(piVar1,local_10);
              }
            }
          }
        }
      }
      BVar4 = FindNextFileA(hFindFile,&local_158);
    } while (BVar4 != 0);
    FindClose(hFindFile);
  }
  *in_FS_OFFSET = uStack_184;
  FUN_0045f606();
  return;
}


