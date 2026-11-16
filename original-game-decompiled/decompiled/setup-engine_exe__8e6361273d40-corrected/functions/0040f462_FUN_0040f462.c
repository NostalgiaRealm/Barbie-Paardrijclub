
/* ==== FUN_0040f462 @ 0040f462 ==== 
 * signature: undefined __register FUN_0040f462(int param_1, int param_2)
 * body: 0040f462-0040f463
 */

void FUN_0040f462(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0040d0f4(*(int **)(param_1 + 4));
  if ((iVar1 <= param_2) && (param_2 <= *(int *)(param_1 + 0x10) + iVar1)) {
    *(int *)(param_1 + 0x10) = param_2 - iVar1;
    return;
  }
  FUN_0040f570(param_1);
  FUN_0040d104(*(int **)(param_1 + 4),param_2);
  return;
}


