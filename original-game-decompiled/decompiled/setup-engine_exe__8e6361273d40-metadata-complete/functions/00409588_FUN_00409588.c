
/* ==== FUN_00409588 @ 00409588 ==== 
 * signature: undefined4 __register FUN_00409588(int * param_1)
 * body: 00409588-00409599
 */

undefined4 FUN_00409588(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00409508(param_1);
  return *(undefined4 *)(&DAT_0047b170 + (uVar1 & 0xff) * 8);
}


