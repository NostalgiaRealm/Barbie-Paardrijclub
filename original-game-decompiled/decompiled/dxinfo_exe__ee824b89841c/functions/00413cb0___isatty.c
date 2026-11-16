
/* ==== __isatty @ 00413cb0 ==== 
 * signature: int __cdecl __isatty(int _FileHandle)
 * body: 00413cb0-00413cdf
 * note: Library Function - Single Match  __isatty  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 1998 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (DAT_004416c0 <= (uint)_FileHandle) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_004415c0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                  (_FileHandle & 0x1fU) * 0x24) & 0x40;
}


