
/* ==== FUN_0040b188 @ 0040b188 ==== 
 * signature: undefined4 __register FUN_0040b188(int param_1)
 * body: 0040b188-0040b192
 */

undefined4 FUN_0040b188(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + -0x28) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + -0x28) + 2);
  }
  return uVar1;
}


