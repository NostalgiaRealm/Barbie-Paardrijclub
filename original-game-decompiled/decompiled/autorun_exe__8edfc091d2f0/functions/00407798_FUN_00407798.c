
/* ==== FUN_00407798 @ 00407798 ==== 
 * signature: byte * __cdecl FUN_00407798(byte * param_1, byte * param_2)
 * body: 00407798-004077df
 */

byte * __cdecl FUN_00407798(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  
  if (param_2 <= param_1) {
    return (byte *)0x0;
  }
  if (DAT_0040f76c != 0) {
    pbVar1 = param_2 + -1;
    if ((*(byte *)((int)&DAT_0040f880 + param_2[-1] + 1) & 4) != 0) {
      return param_2 + -2;
    }
    do {
      pbVar1 = pbVar1 + -1;
      if (pbVar1 < param_1) break;
    } while ((*(byte *)((int)&DAT_0040f880 + *pbVar1 + 1) & 4) != 0);
    param_2 = param_2 + -((int)param_2 - (int)pbVar1 & 1U);
  }
  return param_2 + -1;
}


