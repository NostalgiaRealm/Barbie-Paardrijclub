
/* ==== __get_osfhandle @ 2002a4f0 ==== 
 * signature: intptr_t __cdecl __get_osfhandle(int _FileHandle)
 * body: 2002a4f0-2002a532
 * note: Library Function - Single Match  __get_osfhandle  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 1998 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  
  if (((uint)_FileHandle < DAT_2003fbc0) &&
     (piVar1 = (intptr_t *)
               (*(int *)((int)&DAT_2003fac0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) +
               (_FileHandle & 0x1fU) * 8), (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  _DAT_2003c7e0 = 9;
  DAT_2003c7e4 = 0;
  return -1;
}


