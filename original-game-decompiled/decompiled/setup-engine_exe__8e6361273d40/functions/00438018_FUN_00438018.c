
/* ==== FUN_00438018 @ 00438018 ==== 
 * signature: undefined4 __register FUN_00438018(undefined2 * param_1)
 * body: 00438018-0043802c
 * note: Independently verified entry; input bytes unchanged. Evidence: Original aligned routine starts immediately after float32 constant; current fake entry inside preceding constant must be removed.
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original aligned routine starts
   immediately after float32 constant; current fake entry inside preceding constant must be removed.
    */

undefined4 FUN_00438018(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  
  uVar1 = FUN_004048c8(param_1);
  return CONCAT31((int3)((uint)(CONCAT22(extraout_var,uVar1) + -7) >> 8),
                  CONCAT22(extraout_var,uVar1) - 4U < 3);
}


