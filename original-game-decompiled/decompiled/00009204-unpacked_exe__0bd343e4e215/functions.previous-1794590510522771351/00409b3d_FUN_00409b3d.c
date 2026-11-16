
/* ==== FUN_00409b3d @ 00409b3d ==== 
 * signature: undefined FUN_00409b3d(void)
 * body: 00409b3d-00409b3f
 */

void FUN_00409b3d(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  LPCSTR pCVar2;
  HANDLE hFindFile;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar6;
  uint *puVar7;
  uint **ppuVar8;
  _WIN32_FIND_DATAA *lpFindFileData;
  undefined4 uStack_174;
  code *pcStack_170;
  code *pcStack_16c;
  uint *puStack_15c;
  uint *puStack_158;
  _WIN32_FIND_DATAA _Stack_154;
  char cStack_11;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  pcStack_16c = (code *)&stack0xfffffffc;
  puStack_158 = (uint *)0x0;
  puStack_15c = (uint *)0x0;
  pcStack_170 = thunk_FUN_00402ddc;
  uStack_174 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_174;
  iStack_10 = 0x14;
  iStack_c = param_3;
  iStack_8 = param_2;
  do {
    cStack_11 = '\0';
    iVar5 = *(int *)(iStack_8 + 8);
    if (-1 < iVar5 + -1) {
      iVar4 = 0;
      do {
        ppuVar8 = &puStack_158;
        FUN_00409848(iStack_8,iVar4,(int *)&puStack_15c);
        puVar7 = puStack_15c;
        iVar1 = FUN_004032ec((int)param_1);
        uVar6 = iVar1 + 1U == 0;
        FUN_004034f0((int)puVar7,1,iVar1 + 1U,(int *)ppuVar8);
        puVar7 = puStack_158;
        FUN_0040320c((int *)&puStack_15c,(int)param_1);
        FUN_004032f4((int *)&puStack_15c,(undefined4 *)&DAT_00409cc0);
        FUN_004033fc(puVar7,puStack_15c);
        if ((bool)uVar6) {
          lpFindFileData = &_Stack_154;
          FUN_00409848(iStack_8,iVar4,(int *)&puStack_158);
          pCVar2 = FUN_004034b0((undefined *)puStack_158);
          hFindFile = FindFirstFileA(pCVar2,lpFindFileData);
          if (hFindFile != (HANDLE)0xffffffff) {
            FindClose(hFindFile);
            if (((byte)_Stack_154.dwFileAttributes & 0x10) != 0) {
              cStack_11 = '\x01';
              break;
            }
          }
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (cStack_11 == '\0') break;
    Sleep(0xfa);
    iStack_10 = iStack_10 + -1;
  } while (iStack_10 != 0);
  pCVar2 = FUN_004034b0((undefined *)param_1);
  BVar3 = RemoveDirectoryA(pCVar2);
  if (BVar3 == 0) {
    if (iStack_c != 0) {
      FUN_004097c4(iStack_c,param_1);
    }
  }
  else {
    FUN_004097c4(iStack_8,param_1);
  }
  *in_FS_OFFSET = uStack_174;
  pcStack_16c = FUN_00409caf;
  pcStack_170 = (code *)0x409ca7;
  FUN_00403198((int *)&puStack_15c,2);
  return;
}


