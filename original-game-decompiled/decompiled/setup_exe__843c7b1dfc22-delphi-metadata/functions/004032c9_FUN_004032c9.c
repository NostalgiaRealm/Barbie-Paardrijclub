
/* ==== FUN_004032c9 @ 004032c9 ==== 
 * signature: undefined4 __register FUN_004032c9(int param_1)
 * body: 004032c9-004032cb
 */

undefined4 FUN_004032c9(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + -4);
  }
  return uVar1;
}


