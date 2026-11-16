
/* ==== x_ismbbtype @ 0040f4f0 ==== 
 * signature: undefined4 __cdecl x_ismbbtype(byte param_1, uint param_2, byte param_3)
 * body: 0040f4f0-0040f529
 * note: Library Function - Single Match  _x_ismbbtype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _x_ismbbtype
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl x_ismbbtype(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((param_3 & *(byte *)((int)&DAT_0043c368 + param_1 + 1)) == 0) {
    uVar1 = 0;
    if (param_2 != 0) {
      uVar1 = *(ushort *)(&DAT_0043c982 + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


