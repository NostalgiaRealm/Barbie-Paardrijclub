
/* ==== __fltout @ 2002b270 ==== 
 * signature: undefined * __stdcall __fltout(void)
 * body: 2002b270-2002b2d6
 * note: Library Function - Single Match  __fltout  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fltout
   
   Library: Visual Studio 1998 Release */

undefined * __fltout(void)

{
  uint local_c;
  uint local_8;
  ushort local_4;
  
  ___dtold(&local_c,(uint *)&stack0x00000004);
  _DAT_2003e910 = _I10_OUTPUT(local_c,local_8,local_4,0x11,0,&DAT_2003e8e8);
  _DAT_2003e914 = &DAT_2003e8ec;
  _DAT_2003e908 = (int)DAT_2003e8ea;
  _DAT_2003e90c = (int)DAT_2003e8e8;
  return &DAT_2003e908;
}


