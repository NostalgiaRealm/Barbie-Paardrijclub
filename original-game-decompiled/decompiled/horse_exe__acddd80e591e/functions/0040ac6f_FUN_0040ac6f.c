
/* ==== FUN_0040ac6f @ 0040ac6f ==== 
 * signature: undefined4 __cdecl FUN_0040ac6f(uint param_1)
 * body: 0040ac6f-0040acc5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040ac6f(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = DAT_0040fcc8;
  if ((param_1 < DAT_004102a0) &&
     ((*(byte *)((&DAT_004101a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_0040ac32(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    if (DVar2 == 0) {
      return 0;
    }
  }
  DAT_0040fcc8 = DVar2;
  _DAT_0040fcc4 = 9;
  return 0xffffffff;
}


