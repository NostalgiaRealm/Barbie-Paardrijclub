
/* ==== FUN_004607e4 @ 004607e4 ==== 
 * signature: undefined1 __register FUN_004607e4(char * param_1, undefined4 * param_2)
 * body: 004607e4-0046087e;00460886-004608f1;004608f9-00460902
 */

undefined1 FUN_004607e4(char *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  LPCSTR lptstrFilename;
  DWORD dwLen;
  BOOL BVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *in_FS_OFFSET;
  byte bVar5;
  undefined4 uStack_34;
  DWORD *lpdwHandle;
  uint local_1c;
  undefined4 *local_18;
  LPCVOID local_14;
  DWORD local_10;
  undefined1 local_9;
  undefined4 *local_8;
  
  bVar5 = 0;
  local_9 = 0;
  lpdwHandle = &local_10;
  local_8 = param_2;
  lptstrFilename = FUN_004037bc(param_1);
  uStack_34 = 0x460809;
  dwLen = GetFileVersionInfoSizeA(lptstrFilename,lpdwHandle);
  if (0 < (int)dwLen) {
    local_14 = (LPCVOID)FUN_00402650(dwLen);
    uStack_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_34;
    BVar2 = GetFileVersionInfoA(lptstrFilename,local_10,dwLen,local_14);
    if (BVar2 != 0) {
      BVar2 = VerQueryValueA(local_14,(LPCSTR)(DelphiKnownData_00460903 + 1),&local_18,&local_1c);
      if (BVar2 != 0) {
        puVar4 = local_8;
        for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = *local_18;
          local_18 = local_18 + (uint)bVar5 * -2 + 1;
          puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
        }
        local_9 = 1;
      }
    }
    *in_FS_OFFSET = uStack_34;
    uVar1 = FUN_00402668((int)local_14);
    return uVar1;
  }
  if (DAT_0047b0dc != 1) {
    local_14 = (LPCVOID)FUN_004605e0(param_1);
    if (local_14 != (LPCVOID)0x0) {
      uStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_34;
      BVar2 = VerQueryValueA(local_14,(LPCSTR)(DelphiKnownData_00460903 + 1),&local_18,&local_1c);
      if (BVar2 != 0) {
        puVar4 = local_8;
        for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = *local_18;
          local_18 = local_18 + (uint)bVar5 * -2 + 1;
          puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
        }
        local_9 = 1;
      }
      *in_FS_OFFSET = uStack_34;
      uVar1 = FUN_00402668((int)local_14);
      return uVar1;
    }
  }
  return local_9;
}


