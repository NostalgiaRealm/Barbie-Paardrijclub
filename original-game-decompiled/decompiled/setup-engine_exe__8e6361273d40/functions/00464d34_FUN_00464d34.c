
/* ==== FUN_00464d34 @ 00464d34 ==== 
 * signature: undefined __register FUN_00464d34(void)
 * body: 00464d34-00464e85
 */

void FUN_00464d34(void)

{
  LPCSTR lpFileName;
  HANDLE hFindFile;
  int iVar1;
  BOOL BVar2;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  _WIN32_FIND_DATAA *lpFindFileData;
  undefined4 uStack_164;
  code *pcStack_160;
  code *pcStack_15c;
  byte *local_14c;
  _WIN32_FIND_DATAA local_148;
  int local_8;
  
  pcStack_15c = (code *)&stack0xfffffffc;
  local_14c = (byte *)0x0;
  local_8 = 0;
  pcStack_160 = thunk_FUN_004030e8;
  uStack_164 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_164;
  lpFindFileData = &local_148;
  FUN_0042d548(*(int *)(in_stack_00000004 + -4),(int *)&local_14c);
  FUN_00403600((int *)&local_14c,(undefined4 *)(DelphiKnownData_00464e94 + 8));
  lpFileName = FUN_004037bc(local_14c);
  hFindFile = FindFirstFileA(lpFileName,lpFindFileData);
  if (hFindFile != (HANDLE)0xffffffff) {
    do {
      FUN_004035e0(&local_8,local_148.cFileName,0x104);
      iVar1 = FUN_004035f8(local_8);
      if (8 < iVar1) {
        FUN_004037fc(local_8,1,5,(int *)&local_14c);
        iVar1 = FUN_00406e10((char *)local_14c,(char *)(DelphiKnownData_00464e94 + 0x1c));
        if ((((iVar1 == 0) && ((byte)(*(char *)(local_8 + 5) - 0x30U) < 10)) &&
            ((byte)(*(char *)(local_8 + 6) - 0x30U) < 10)) &&
           (((byte)(*(char *)(local_8 + 7) - 0x30U) < 10 && (*(char *)(local_8 + 8) == '.')))) {
          FUN_004037fc(local_8,6,3,(int *)&local_14c);
          iVar1 = FUN_0040711c(local_14c);
          *(undefined1 *)(in_stack_00000004 + -0x3ec + iVar1) = 1;
        }
      }
      BVar2 = FindNextFileA(hFindFile,&local_148);
    } while (BVar2 != 0);
    FindClose(hFindFile);
  }
  *in_FS_OFFSET = uStack_164;
  pcStack_15c = FUN_00464e8d;
  pcStack_160 = (code *)0x464e7d;
  FUN_00403484((int *)&local_14c);
  pcStack_160 = (code *)0x464e85;
  FUN_00403484(&local_8);
  return;
}


