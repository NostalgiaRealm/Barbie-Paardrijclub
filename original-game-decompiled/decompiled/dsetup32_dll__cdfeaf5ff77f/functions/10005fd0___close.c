
/* ==== __close @ 10005fd0 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 10005fd0-1000603d
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1000b5f0) &&
     ((*(byte *)(*(int *)((int)&DAT_1000b600 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10006ce0();
  *piVar2 = 9;
  puVar3 = FUN_10006cf0();
  *puVar3 = 0;
  return -1;
}


