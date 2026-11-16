
/* ==== FUN_004032ec @ 004032ec ==== 
 * signature: undefined4 __register FUN_004032ec(int param_1)
 * body: 004032ec-004032f3
 */

undefined4 FUN_004032ec(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + -4);
  }
  return uVar1;
}


