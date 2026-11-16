
/* ==== FUN_00438015 @ 00438015 ==== 
 * signature: undefined4 __register FUN_00438015(int param_1)
 * body: 00438015-00438017
 */

undefined4 FUN_00438015(int param_1)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  char in_CF;
  
  uVar1 = FUN_004048c8((undefined2 *)
                       CONCAT31((int3)((uint)(param_1 + 1) >> 8),
                                ((char)(param_1 + 1) + -0x46) - in_CF));
  return CONCAT31((int3)((uint)(CONCAT22(extraout_var,uVar1) + -7) >> 8),
                  CONCAT22(extraout_var,uVar1) - 4U < 3);
}


