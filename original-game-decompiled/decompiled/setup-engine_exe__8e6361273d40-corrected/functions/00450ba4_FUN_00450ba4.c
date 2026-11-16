
/* ==== FUN_00450ba4 @ 00450ba4 ==== 
 * signature: undefined4 __register FUN_00450ba4(int param_1)
 * body: 00450ba4-00450c06
 */

undefined4 FUN_00450ba4(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    uVar1 = 7;
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0xc) == 0) {
      uVar1 = 0;
    }
    **(undefined4 **)(param_1 + 0x1c) = uVar1;
    FUN_00451f84(*(int **)(*(int *)(param_1 + 0x1c) + 0x14),param_1,(int *)0x0);
    return 0;
  }
  return 0xfffffffe;
}


