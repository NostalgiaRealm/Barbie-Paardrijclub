
/* ==== FUN_0044d6a4 @ 0044d6a4 ==== 
 * signature: undefined __register FUN_0044d6a4(undefined4 param_1, int * param_2)
 * body: 0044d6a4-0044d79a
 */

void FUN_0044d6a4(undefined4 param_1,int *param_2)

{
  LPCSTR lpRootPathName;
  BOOL BVar1;
  undefined4 *in_FS_OFFSET;
  CHAR *lpVolumeNameBuffer;
  DWORD nVolumeNameSize;
  LPDWORD lpVolumeSerialNumber;
  DWORD *lpMaximumComponentLength;
  DWORD *lpFileSystemFlags;
  LPSTR lpFileSystemNameBuffer;
  DWORD nFileSystemNameSize;
  undefined4 uStack_13c;
  undefined4 uStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  undefined *local_118;
  CHAR local_114 [260];
  DWORD local_10;
  DWORD local_c;
  UINT local_8;
  
  puStack_128 = &stack0xfffffffc;
  local_118 = (undefined *)0x0;
  pcStack_12c = thunk_FUN_004030e8;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  local_8 = SetErrorMode(1);
  uStack_13c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_13c;
  nFileSystemNameSize = 0;
  lpFileSystemNameBuffer = (LPSTR)0x0;
  lpFileSystemFlags = &local_10;
  lpMaximumComponentLength = &local_c;
  lpVolumeSerialNumber = (LPDWORD)0x0;
  nVolumeNameSize = 0x104;
  lpVolumeNameBuffer = local_114;
  FUN_00403594((int *)&local_118,param_1);
  FUN_00403600((int *)&local_118,(undefined4 *)(DelphiKnownData_0044d7c9 + 0xb));
  lpRootPathName = FUN_004037bc(local_118);
  BVar1 = GetVolumeInformationA
                    (lpRootPathName,lpVolumeNameBuffer,nVolumeNameSize,lpVolumeSerialNumber,
                     lpMaximumComponentLength,lpFileSystemFlags,lpFileSystemNameBuffer,
                     nFileSystemNameSize);
  if (BVar1 == 0) {
    FUN_00403484(param_2);
  }
  else {
    FUN_004035e0(param_2,local_114,0x104);
  }
  if ((byte)param_1 < 0x61) {
    FUN_004256f4((undefined *)*param_2,(int *)&local_118);
    FUN_00403518(param_2,(int)local_118);
  }
  else {
    FUN_00425668((undefined *)*param_2,(int *)&local_118);
    FUN_00403518(param_2,(int)local_118);
  }
  *in_FS_OFFSET = uStack_13c;
  uStack_13c = 0x44d79a;
  SetErrorMode(local_8);
  return;
}


