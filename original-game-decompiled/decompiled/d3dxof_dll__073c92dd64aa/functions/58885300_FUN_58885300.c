
/* ==== FUN_58885300 @ 58885300 ==== 
 * signature: uint __cdecl FUN_58885300(int param_1)
 * body: 58885300-5888533b
 */

uint __cdecl FUN_58885300(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_58885340(param_1);
  uVar2 = FUN_58885340(param_1);
  if (uVar2 == 0xffffffff) {
    return 0xffffffff;
  }
  return (uint)(ushort)((short)uVar2 << 8 ^ (ushort)uVar1 & 0xff);
}


