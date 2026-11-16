
/* ==== FUN_0040b4ef @ 0040b4ef ==== 
 * signature: undefined4 __cdecl FUN_0040b4ef(byte param_1, uint param_2, byte param_3)
 * body: 0040b4ef-0040b51f
 */

undefined4 __cdecl FUN_0040b4ef(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00410080 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_0040f5aa + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


