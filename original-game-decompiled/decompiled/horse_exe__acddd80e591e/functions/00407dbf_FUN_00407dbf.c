
/* ==== FUN_00407dbf @ 00407dbf ==== 
 * signature: undefined4 __cdecl FUN_00407dbf(uint param_1)
 * body: 00407dbf-00407e71
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00407dbf(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_004102a0 <= param_1) {
    DAT_0040fcc8 = 0;
    _DAT_0040fcc4 = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_004101a0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_0040fcc4 = 9;
    DAT_0040fcc8 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_0040ac32(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_0040ac32(2);
      iVar2 = FUN_0040ac32(1);
      if (iVar2 == iVar1) goto LAB_00407e38;
    }
    hObject = (HANDLE)FUN_0040ac32(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00407e3a;
    }
  }
LAB_00407e38:
  DVar4 = 0;
LAB_00407e3a:
  FUN_0040abb8(param_1);
  *(undefined1 *)((&DAT_004101a0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00407d58(DVar4);
  return 0xffffffff;
}


