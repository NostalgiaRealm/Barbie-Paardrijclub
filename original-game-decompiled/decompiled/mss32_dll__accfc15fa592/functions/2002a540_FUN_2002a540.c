
/* ==== FUN_2002a540 @ 2002a540 ==== 
 * signature: undefined4 __cdecl FUN_2002a540(uint param_1)
 * body: 2002a540-2002a5ae
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_2002a540(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  undefined4 uVar3;
  
  if ((param_1 < DAT_2003fbc0) &&
     ((*(byte *)(*(int *)((int)&DAT_2003fac0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)__get_osfhandle(param_1);
    BVar1 = FlushFileBuffers(hFile);
    DVar2 = 0;
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    uVar3 = 0;
    if (DVar2 != 0) {
      _DAT_2003c7e0 = 9;
      DAT_2003c7e4 = DVar2;
      return 0xffffffff;
    }
  }
  else {
    _DAT_2003c7e0 = 9;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


