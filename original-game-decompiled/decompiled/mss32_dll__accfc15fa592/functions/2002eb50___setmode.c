
/* ==== __setmode @ 2002eb50 ==== 
 * signature: int __cdecl __setmode(int _FileHandle, int _Mode)
 * body: 2002eb50-2002ebcf
 * note: Library Function - Single Match  __setmode  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmode
   
   Library: Visual Studio 1998 Release */

int __cdecl __setmode(int _FileHandle,int _Mode)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  
  if ((uint)_FileHandle < DAT_2003fbc0) {
    pbVar1 = (byte *)(*(int *)((int)&DAT_2003fac0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                     (_FileHandle & 0x1fU) * 8);
    bVar2 = *pbVar1;
    if ((bVar2 & 1) != 0) {
      if (_Mode == 0x8000) {
        bVar3 = bVar2 & 0x7f;
      }
      else {
        if (_Mode != 0x4000) {
          _DAT_2003c7e0 = 0x16;
          return -1;
        }
        bVar3 = bVar2 | 0x80;
      }
      *pbVar1 = bVar3;
      return (-(uint)((bVar2 & 0x80) == 0) & 0x4000) + 0x4000;
    }
  }
  _DAT_2003c7e0 = 9;
  return -1;
}


