
/* ==== __close @ 004051f0 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 004051f0-004052b6
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  HANDLE hObject;
  BOOL BVar5;
  undefined *puVar6;
  
  if (DAT_004092c4 <= (uint)_FileHandle) {
    _DAT_0040742c = 9;
    _DAT_00407430 = 0;
    return -1;
  }
  piVar1 = (int *)((int)&DAT_004092d0 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar2 = (_FileHandle & 0x1fU) * 8;
  if ((*(byte *)(*piVar1 + 4 + iVar2) & 1) == 0) {
    _DAT_0040742c = 9;
    _DAT_00407430 = 0;
    return -1;
  }
  if ((_FileHandle == 1) || (_FileHandle == 2)) {
    iVar3 = FUN_00404f10(1);
    iVar4 = FUN_00404f10(2);
    if (iVar3 != iVar4) goto LAB_0040524b;
  }
  else {
LAB_0040524b:
    hObject = (HANDLE)FUN_00404f10(_FileHandle);
    BVar5 = CloseHandle(hObject);
    if (BVar5 == 0) {
      puVar6 = (undefined *)GetLastError();
      goto LAB_0040526b;
    }
  }
  puVar6 = (undefined *)0x0;
LAB_0040526b:
  FUN_00404e80(_FileHandle);
  if (puVar6 == (undefined *)0x0) {
    *(undefined1 *)(*piVar1 + 4 + iVar2) = 0;
    return 0;
  }
  FUN_00404f60(puVar6);
  return -1;
}


