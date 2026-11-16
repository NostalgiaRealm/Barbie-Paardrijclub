
/* ==== __close @ 5a0166d0 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 5a0166d0-5a01673d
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
  
  if (((uint)_FileHandle < DAT_5a01a7b0) &&
     ((*(byte *)(*(int *)((int)&DAT_5a01a7c0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_5a014b80();
  *piVar2 = 9;
  puVar3 = FUN_5a014b90();
  *puVar3 = 0;
  return -1;
}


