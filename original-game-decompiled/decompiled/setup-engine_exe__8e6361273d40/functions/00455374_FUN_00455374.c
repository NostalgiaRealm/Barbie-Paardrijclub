
/* ==== FUN_00455374 @ 00455374 ==== 
 * signature: undefined __register FUN_00455374(LPCSTR param_1, char param_2, char param_3, undefined4 param_4, undefined * param_5, char param_6)
 * body: 00455374-00455565
 */

void FUN_00455374(LPCSTR param_1,char param_2,char param_3,undefined4 param_4,undefined *param_5,
                 char param_6)

{
  char cVar1;
  LPCSTR pCVar2;
  HANDLE hFindFile;
  uint dwFileAttributes;
  BOOL BVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined *puVar5;
  _WIN32_FIND_DATAA *lpFindFileData;
  undefined4 uVar6;
  LPCSTR local_158;
  _WIN32_FIND_DATAA local_154;
  uint *local_14;
  undefined *local_10;
  undefined4 *local_c;
  undefined1 local_6;
  char local_5;
  
  local_158 = (LPCSTR)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined *)0x0;
  local_14 = (uint *)0x0;
  uVar6 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffe90;
  local_6 = 1;
  local_5 = param_3;
  if (param_3 != '\0') {
    if (param_2 == '\0') {
      FUN_0042545c(param_1,(int *)&local_c);
      FUN_00403518((int *)&local_10,(int)param_1);
    }
    else {
      FUN_0042d548((int)param_1,(int *)&local_c);
      FUN_00403644((int *)&local_10,local_c,(undefined4 *)(DelphiKnownData_00455579 + 0xb));
    }
    lpFindFileData = &local_154;
    pCVar2 = FUN_004037bc(local_10);
    hFindFile = FindFirstFileA(pCVar2,lpFindFileData);
    if (hFindFile != (HANDLE)0xffffffff) {
      do {
        FUN_004035e0((int *)&local_14,local_154.cFileName,0x104);
        if ((local_154.dwFileAttributes & 1) != 0) {
          dwFileAttributes = local_154.dwFileAttributes & 0xfffffffe;
          FUN_00403518((int *)&local_158,(int)local_c);
          FUN_00403600((int *)&local_158,local_14);
          pCVar2 = FUN_004037bc(local_158);
          SetFileAttributesA(pCVar2,dwFileAttributes);
        }
        if ((local_154.dwFileAttributes & 0x10) == 0) {
          FUN_00403518((int *)&local_158,(int)local_c);
          FUN_00403600((int *)&local_158,local_14);
          pCVar2 = FUN_004037bc(local_158);
          DeleteFileA(pCVar2);
        }
        else {
          bVar4 = param_6 == '\0';
          if (!bVar4) {
            FUN_00403708(local_14,(uint *)(DelphiKnownData_00455579 + 0x17));
            if (!bVar4) {
              FUN_00403708(local_14,(uint *)(DelphiKnownData_00455579 + 0x23));
              if (!bVar4) {
                cVar1 = '\x01';
                puVar5 = param_5;
                uVar6 = param_4;
                FUN_00403518((int *)&local_158,(int)local_c);
                FUN_00403600((int *)&local_158,local_14);
                cVar1 = FUN_00455374(local_158,'\x01','\x01',uVar6,puVar5,cVar1);
                if (cVar1 == '\0') {
                  local_6 = 0;
                }
              }
            }
          }
        }
        BVar3 = FindNextFileA(hFindFile,&local_154);
      } while (BVar3 != 0);
      FindClose(hFindFile);
    }
  }
  if (param_2 != '\0') {
    if (param_5 == (undefined *)0x0) {
      pCVar2 = FUN_004037bc(param_1);
      BVar3 = RemoveDirectoryA(pCVar2);
      if (BVar3 == 0) {
        local_6 = 0;
      }
    }
    else {
      cVar1 = (*(code *)param_5)(param_1,param_4);
      if (cVar1 == '\0') {
        local_6 = 0;
      }
    }
  }
  *in_FS_OFFSET = uVar6;
  FUN_00403484((int *)&local_158);
  FUN_004034a4((int *)&local_14,3);
  return;
}


