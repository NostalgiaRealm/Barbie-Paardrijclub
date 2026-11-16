
/* ==== FUN_00404ac0 @ 00404ac0 ==== 
 * signature: undefined4 __cdecl FUN_00404ac0(uint param_1)
 * body: 00404ac0-00404b2e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404ac0(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  undefined4 uVar3;
  
  if ((param_1 < DAT_004092c4) &&
     ((*(byte *)(*(int *)((int)&DAT_004092d0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_00404f10(param_1);
    BVar1 = FlushFileBuffers(hFile);
    DVar2 = 0;
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    uVar3 = 0;
    if (DVar2 != 0) {
      _DAT_0040742c = 9;
      _DAT_00407430 = DVar2;
      return 0xffffffff;
    }
  }
  else {
    _DAT_0040742c = 9;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


