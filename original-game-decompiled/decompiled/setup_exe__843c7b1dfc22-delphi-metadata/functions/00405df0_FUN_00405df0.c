
/* ==== FUN_00405df0 @ 00405df0 ==== 
 * signature: undefined4 __register FUN_00405df0(int * param_1)
 * body: 00405df0-00405e01
 */

undefined4 FUN_00405df0(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00405d70(param_1);
  return *(undefined4 *)(&DAT_0040d0a8 + (uVar1 & 0xff) * 8);
}


