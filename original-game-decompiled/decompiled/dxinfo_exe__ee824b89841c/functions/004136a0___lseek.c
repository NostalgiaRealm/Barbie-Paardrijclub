
/* ==== __lseek @ 004136a0 ==== 
 * signature: long __cdecl __lseek(int _FileHandle, long _Offset, int _Origin)
 * body: 004136a0-00413717
 * note: Library Function - Single Match  __lseek  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 1998 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  DWORD DVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_004416c0) &&
     ((*(byte *)(*(int *)((int)&DAT_004415c0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    DVar1 = __lseek_lk(_FileHandle,_Offset,_Origin);
    __unlock_fhandle(_FileHandle);
    return DVar1;
  }
  piVar2 = FUN_0040ce30();
  *piVar2 = 9;
  puVar3 = FUN_0040ce40();
  *puVar3 = 0;
  return -1;
}


