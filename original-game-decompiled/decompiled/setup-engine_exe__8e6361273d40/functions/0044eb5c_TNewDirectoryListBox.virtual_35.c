
/* ==== TNewDirectoryListBox.virtual_35 @ 0044eb5c ==== 
 * signature: undefined __register TNewDirectoryListBox.virtual_35(int param_1)
 * body: 0044eb5c-0044edcf
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDirectoryListBox.virtual_35
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDirectoryListBox.virtual_35 */

void TNewDirectoryListBox_virtual_35(int param_1)

{
  LPCSTR lpRootPathName;
  BOOL BVar1;
  int iVar2;
  char *pcVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  LPSTR pCVar5;
  DWORD nVolumeNameSize;
  LPDWORD lpVolumeSerialNumber;
  DWORD *lpMaximumComponentLength;
  LPDWORD lpFileSystemFlags;
  undefined4 uVar6;
  LPSTR lpFileSystemNameBuffer;
  DWORD nFileSystemNameSize;
  LPCSTR *ppCVar7;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 *local_28;
  undefined *local_24;
  int local_20;
  int *local_1c;
  DWORD local_18;
  byte local_14 [4];
  int local_10;
  LPCSTR local_c;
  int local_8;
  
  puStack_38 = &stack0xfffffffc;
  local_28 = (undefined4 *)0x0;
  local_c = (LPCSTR)0x0;
  local_10 = 0;
  local_24 = (undefined *)0x0;
  pcStack_3c = thunk_FUN_004030e8;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puStack_44 = (undefined1 *)0x44eb92;
  local_8 = param_1;
  FUN_0040c07c(*(int **)(param_1 + 0xfc));
  pcStack_48 = thunk_FUN_004030e8;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  puStack_44 = &stack0xfffffffc;
  (**(code **)(**(int **)(local_8 + 0xfc) + 0x38))();
  FUN_004074a4(*(char **)(local_8 + 0x15c),(int *)&local_28);
  FUN_00403644((int *)&local_24,local_28,(undefined4 *)(DelphiKnownData_0044ee47 + 9));
  nFileSystemNameSize = 0;
  lpFileSystemNameBuffer = (LPSTR)0x0;
  lpFileSystemFlags = (LPDWORD)local_14;
  lpMaximumComponentLength = &local_18;
  lpVolumeSerialNumber = (LPDWORD)0x0;
  nVolumeNameSize = 0;
  pCVar5 = (LPSTR)0x0;
  lpRootPathName = FUN_004037bc(local_24);
  BVar1 = GetVolumeInformationA
                    (lpRootPathName,pCVar5,nVolumeNameSize,lpVolumeSerialNumber,
                     lpMaximumComponentLength,lpFileSystemFlags,lpFileSystemNameBuffer,
                     nFileSystemNameSize);
  if (BVar1 != 0) {
    *(bool *)(local_8 + 0x141) = (local_14[0] & 3) != 0;
    *(bool *)(local_8 + 0x142) = (local_14[0] & 1) != 0;
    iVar4 = 0;
    iVar2 = FUN_004035f8((int)local_24);
    if ((iVar2 < 2) || (local_24[1] != '\\')) {
      FUN_00403518((int *)&local_c,*(int *)(local_8 + 0x15c));
    }
    else {
      ppCVar7 = &local_c;
      iVar4 = FUN_004035f8((int)local_24);
      FUN_004037fc(*(int *)(local_8 + 0x15c),iVar4 + 1,0x7fffffff,(int *)ppCVar7);
      if (local_c == (LPCSTR)0x0) {
        (**(code **)(**(int **)(local_8 + 0xfc) + 0x30))(*(int **)(local_8 + 0xfc),local_24,2);
      }
      else {
        (**(code **)(**(int **)(local_8 + 0xfc) + 0x30))(*(int **)(local_8 + 0xfc),local_24,1);
      }
      iVar4 = 1;
    }
    if (local_c != (LPCSTR)0x0) {
      pCVar5 = FUN_0042537c(local_c);
      if (*pCVar5 != '\\') {
        pcVar3 = FUN_004253c8('\\',local_c);
        while (pcVar3 != (char *)0x0) {
          FUN_004037fc((int)local_c,1,(uint)(pcVar3 + -1),&local_10);
          if (iVar4 == 0) {
            FUN_00403600(&local_10,(undefined4 *)(DelphiKnownData_0044ee47 + 9));
          }
          FUN_0040383c((int *)&local_c,1,(int)pcVar3);
          (**(code **)(**(int **)(local_8 + 0xfc) + 0x30))(*(int **)(local_8 + 0xfc),local_10,1);
          iVar4 = iVar4 + 1;
          pcVar3 = FUN_004253c8('\\',local_c);
        }
      }
      (**(code **)(**(int **)(local_8 + 0xfc) + 0x30))(*(int **)(local_8 + 0xfc),local_c,2);
    }
    local_20 = (**(code **)(**(int **)(local_8 + 0xfc) + 0x10))();
    local_20 = local_20 + -1;
    local_1c = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX
                                  );
    uVar6 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffa8;
    FUN_0040d09c(local_1c,'\x01');
    FUN_0044ea18(local_8,*(LPCSTR *)(local_8 + 0x15c),local_1c);
    iVar4 = (**(code **)(*local_1c + 0x10))();
    if (-1 < iVar4 + -1) {
      iVar2 = 0;
      do {
        (**(code **)(*local_1c + 0xc))(local_1c,iVar2,&local_28);
        (**(code **)(**(int **)(local_8 + 0xfc) + 0x30))(*(int **)(local_8 + 0xfc),local_28,0);
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    *in_FS_OFFSET = uVar6;
    TObject_Free(local_1c);
    return;
  }
  FUN_00403240();
  FUN_0044ee11();
  return;
}


