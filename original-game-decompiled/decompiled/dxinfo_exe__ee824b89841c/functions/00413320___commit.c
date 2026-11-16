
/* ==== __commit @ 00413320 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 00413320-004133c1
 * note: Library Function - Single Match  __commit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 1998 Release */

int __cdecl __commit(int _FileHandle)

{
  HANDLE hFile;
  BOOL BVar1;
  ulong *puVar2;
  int *piVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_004416c0 <= (uint)_FileHandle) {
LAB_004133ae:
    piVar3 = FUN_0040ce30();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_004415c0 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_004133ae;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_0041339f;
    puVar2 = FUN_0040ce40();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_0040ce30();
  *piVar3 = 9;
LAB_0041339f:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}


