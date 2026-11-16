
/* ==== FUN_004064c0 @ 004064c0 ==== 
 * signature: undefined4 __register FUN_004064c0(int * param_1)
 * body: 004064c0-004064d1
 */

undefined4 FUN_004064c0(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00406440(param_1);
  return *(undefined4 *)(&DAT_0040d0a8 + (uVar1 & 0xff) * 8);
}


