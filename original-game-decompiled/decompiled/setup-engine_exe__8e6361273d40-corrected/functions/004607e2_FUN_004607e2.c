
/* ==== FUN_004607e2 @ 004607e2 ==== 
 * signature: undefined1 __register FUN_004607e2(char * param_1, undefined4 * param_2)
 * body: 004607e2-004607e3
 */

undefined1 FUN_004607e2(char *param_1,undefined4 *param_2)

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
  uint uStack_1c;
  undefined4 *puStack_18;
  LPCVOID pvStack_14;
  DWORD DStack_10;
  undefined1 uStack_9;
  undefined4 *puStack_8;
  
  bVar5 = 0;
  uStack_9 = 0;
  lpdwHandle = &DStack_10;
  puStack_8 = param_2;
  lptstrFilename = FUN_004037bc(param_1);
  uStack_34 = 0x460809;
  dwLen = GetFileVersionInfoSizeA(lptstrFilename,lpdwHandle);
  if (0 < (int)dwLen) {
    pvStack_14 = (LPCVOID)FUN_00402650(dwLen);
    uStack_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_34;
    BVar2 = GetFileVersionInfoA(lptstrFilename,DStack_10,dwLen,pvStack_14);
    if (BVar2 != 0) {
      BVar2 = VerQueryValueA(pvStack_14,"\\",&puStack_18,&uStack_1c);
      if (BVar2 != 0) {
        puVar4 = puStack_8;
        for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = *puStack_18;
          puStack_18 = puStack_18 + (uint)bVar5 * -2 + 1;
          puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
        }
        uStack_9 = 1;
      }
    }
    *in_FS_OFFSET = uStack_34;
    uVar1 = FUN_00402668((int)pvStack_14);
    return uVar1;
  }
  if (DAT_0047b0dc != 1) {
    pvStack_14 = (LPCVOID)FUN_004605e0(param_1);
    if (pvStack_14 != (LPCVOID)0x0) {
      uStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_34;
      BVar2 = VerQueryValueA(pvStack_14,"\\",&puStack_18,&uStack_1c);
      if (BVar2 != 0) {
        puVar4 = puStack_8;
        for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = *puStack_18;
          puStack_18 = puStack_18 + (uint)bVar5 * -2 + 1;
          puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
        }
        uStack_9 = 1;
      }
      *in_FS_OFFSET = uStack_34;
      uVar1 = FUN_00402668((int)pvStack_14);
      return uVar1;
    }
  }
  return uStack_9;
}


