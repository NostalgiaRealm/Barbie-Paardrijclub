
/* ==== __close @ 54462c30 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 54462c30-54462c9d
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
  
  if (((uint)_FileHandle < DAT_5446bb20) &&
     ((*(byte *)(*(int *)((int)&DAT_5446bb30 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_54461030();
  *piVar2 = 9;
  puVar3 = FUN_54461040();
  *puVar3 = 0;
  return -1;
}


