
/* ==== FUN_00450990 @ 00450990 ==== 
 * signature: uint __register FUN_00450990(byte * param_1, int param_2)
 * body: 00450990-004509a7
 */

uint FUN_00450990(byte *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00450940(0xffffffff,param_1,param_2);
  return uVar1 ^ 0xffffffff;
}


