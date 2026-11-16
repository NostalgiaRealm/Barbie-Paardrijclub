
/* ==== FUN_007e5ce8 @ 007e5ce8 ==== 
 * signature: undefined4 __cdecl FUN_007e5ce8(byte param_1, uint param_2, byte param_3)
 * body: 007e5ce8-007e5d18
 */

undefined4 __cdecl FUN_007e5ce8(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00861960 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_00808a7a + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


