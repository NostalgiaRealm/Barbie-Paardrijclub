
/* ==== FUN_00405a70 @ 00405a70 ==== 
 * signature: byte * __register FUN_00405a70(byte * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 00405a70-00405aa3
 */

byte * FUN_00405a70(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00405624((char *)param_2);
  iVar1 = FUN_00405768(param_1,(byte *)0x7fffffff,param_2,param_4,param_3,iVar1);
  param_1[iVar1] = 0;
  return param_1;
}


