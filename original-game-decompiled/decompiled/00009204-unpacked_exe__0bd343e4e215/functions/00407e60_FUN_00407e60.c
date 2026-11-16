
/* ==== FUN_00407e60 @ 00407e60 ==== 
 * signature: uint __register FUN_00407e60(byte * param_1, int param_2)
 * body: 00407e60-00407e77
 */

uint FUN_00407e60(byte *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00407e10(0xffffffff,param_1,param_2);
  return uVar1 ^ 0xffffffff;
}


