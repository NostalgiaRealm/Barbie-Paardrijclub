
/* ==== FUN_004578a8 @ 004578a8 ==== 
 * signature: undefined __register FUN_004578a8(uint * param_1, int param_2, int param_3)
 * body: 004578a8-00457a0f
 */

void FUN_004578a8(uint *param_1,int param_2,int param_3)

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
  uint *local_15c;
  uint *local_158;
  _WIN32_FIND_DATAA local_154;
  char local_11;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_16c = (code *)&stack0xfffffffc;
  local_158 = (uint *)0x0;
  local_15c = (uint *)0x0;
  pcStack_170 = thunk_FUN_004030e8;
  uStack_174 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_174;
  local_10 = 0x14;
  local_c = param_3;
  local_8 = param_2;
  do {
    local_11 = '\0';
    iVar5 = *(int *)(local_8 + 8);
    if (-1 < iVar5 + -1) {
      iVar4 = 0;
      do {
        ppuVar8 = &local_158;
        FUN_004571c0(local_8,iVar4,(int *)&local_15c);
        puVar7 = local_15c;
        iVar1 = FUN_004035f8((int)param_1);
        uVar6 = iVar1 + 1U == 0;
        FUN_004037fc((int)puVar7,1,iVar1 + 1U,(int *)ppuVar8);
        puVar7 = local_158;
        FUN_00403518((int *)&local_15c,(int)param_1);
        FUN_00403600((int *)&local_15c,(undefined4 *)(DelphiKnownData_00457a20 + 8));
        FUN_00403708(puVar7,local_15c);
        if ((bool)uVar6) {
          lpFindFileData = &local_154;
          FUN_004571c0(local_8,iVar4,(int *)&local_158);
          pCVar2 = FUN_004037bc((undefined *)local_158);
          hFindFile = FindFirstFileA(pCVar2,lpFindFileData);
          if (hFindFile != (HANDLE)0xffffffff) {
            FindClose(hFindFile);
            if (((byte)local_154.dwFileAttributes & 0x10) != 0) {
              local_11 = '\x01';
              break;
            }
          }
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (local_11 == '\0') break;
    Sleep(0xfa);
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  pCVar2 = FUN_004037bc((undefined *)param_1);
  BVar3 = RemoveDirectoryA(pCVar2);
  if (BVar3 == 0) {
    if (local_c != 0) {
      FUN_0045713c(local_c,param_1);
    }
  }
  else {
    FUN_0045713c(local_8,param_1);
  }
  *in_FS_OFFSET = uStack_174;
  pcStack_16c = FUN_00457a17;
  pcStack_170 = (code *)0x457a0f;
  FUN_004034a4((int *)&local_15c,2);
  return;
}


