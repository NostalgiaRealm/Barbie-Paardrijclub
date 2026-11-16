
/* ==== FUN_0045f3c2 @ 0045f3c2 ==== 
 * signature: undefined __register FUN_0045f3c2(uint param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0045f3c2-0045f3c3
 */

void FUN_0045f3c2(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  undefined4 uStack_178;
  code *pcStack_174;
  undefined1 *puStack_170;
  undefined *puStack_160;
  undefined *puStack_15c;
  _WIN32_FIND_DATAA _Stack_158;
  int iStack_18;
  char cStack_11;
  uint *puStack_10;
  LPCSTR pCStack_c;
  undefined *puStack_8;
  
  puStack_170 = &stack0xfffffffc;
  puStack_17c = &stack0xfffffffc;
  puStack_15c = (undefined *)0x0;
  puStack_160 = (undefined *)0x0;
  puStack_8 = (undefined *)0x0;
  pCStack_c = (LPCSTR)0x0;
  puStack_10 = (uint *)0x0;
  pcStack_174 = thunk_FUN_004030e8;
  uStack_178 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_178;
  pcStack_180 = thunk_FUN_00402ef4;
  uStack_184 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_184;
  FUN_00468250(param_1,2,CONCAT31((int3)((uint)param_3 >> 8),1),(int *)&puStack_160);
  FUN_00407538(puStack_160,(int *)&puStack_15c);
  FUN_0042d548((int)puStack_15c,(int *)&puStack_8);
  if (puStack_8 == (undefined *)0x0) {
    *in_FS_OFFSET = uStack_184;
    FUN_0045f606();
    return;
  }
  FUN_00468250(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),3),
               CONCAT31((int3)((uint)extraout_ECX >> 8),1),(int *)&puStack_15c);
  FUN_00407538(puStack_15c,(int *)&pCStack_c);
  if (pCStack_c != (LPCSTR)0x0) {
    FUN_0042545c(pCStack_c,(int *)&puStack_15c);
    iVar2 = FUN_004255fc(puStack_8,puStack_15c);
    if (iVar2 == 0) {
      FUN_004254e8(pCStack_c,(int *)&puStack_15c);
      FUN_00403518((int *)&pCStack_c,(int)puStack_15c);
    }
    else {
      FUN_00403484((int *)&pCStack_c);
    }
  }
  lpFindFileData = &_Stack_158;
  FUN_00403518((int *)&puStack_15c,(int)puStack_8);
  FUN_00403600((int *)&puStack_15c,(undefined4 *)(DelphiMetadata_0045f640 + 8));
  lpFileName = FUN_004037bc(puStack_15c);
  hFindFile = FindFirstFileA(lpFileName,lpFindFileData);
  if (hFindFile != (HANDLE)0xffffffff) {
    do {
      uVar5 = ((byte)_Stack_158.dwFileAttributes & 0x10) == 0;
      if (!(bool)uVar5) {
        FUN_004035e0((int *)&puStack_10,_Stack_158.cFileName,0x104);
        FUN_00403708(puStack_10,(uint *)(DelphiMetadata_0045f64c + 8));
        if (!(bool)uVar5) {
          FUN_00403708(puStack_10,(uint *)(DelphiMetadata_0045f658 + 8));
          if (!(bool)uVar5) {
            iVar2 = FUN_004255fc((undefined *)puStack_10,pCStack_c);
            if (iVar2 != 0) {
              cStack_11 = '\0';
              iVar2 = (**(code **)(**(int **)(*(int *)(*(int *)(param_4 + -4) + 0x1d8) + 0xfc) +
                                  0x10))();
              if (-1 < iVar2 + -1) {
                iStack_18 = 0;
                do {
                  piVar1 = *(int **)(*(int *)(*(int *)(param_4 + -4) + 0x1d8) + 0xfc);
                  (**(code **)(*piVar1 + 0xc))(piVar1,iStack_18,&puStack_15c);
                  iVar3 = FUN_004255fc((undefined *)puStack_10,puStack_15c);
                  if (iVar3 == 0) {
                    cStack_11 = '\x01';
                    break;
                  }
                  iStack_18 = iStack_18 + 1;
                  iVar2 = iVar2 + -1;
                } while (iVar2 != 0);
              }
              if (cStack_11 == '\0') {
                piVar1 = *(int **)(*(int *)(*(int *)(param_4 + -4) + 0x1d8) + 0xfc);
                (**(code **)(*piVar1 + 0x2c))(piVar1,puStack_10);
              }
            }
          }
        }
      }
      BVar4 = FindNextFileA(hFindFile,&_Stack_158);
    } while (BVar4 != 0);
    FindClose(hFindFile);
  }
  *in_FS_OFFSET = uStack_184;
  FUN_0045f606();
  return;
}


