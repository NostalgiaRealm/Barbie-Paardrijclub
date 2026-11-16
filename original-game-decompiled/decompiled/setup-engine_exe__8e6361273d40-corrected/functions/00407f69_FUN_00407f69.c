
/* ==== FUN_00407f69 @ 00407f69 ==== 
 * signature: byte * __register FUN_00407f69(byte * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 00407f69-00407f6b
 */

byte * FUN_00407f69(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0040796c((char *)param_2);
  iVar1 = FUN_00407c64(param_1,(byte *)0x7fffffff,param_2,param_4,param_3,iVar1);
  param_1[iVar1] = 0;
  return param_1;
}


