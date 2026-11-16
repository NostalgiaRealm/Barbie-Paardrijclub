
/* ==== FUN_004034a0 @ 004034a0 ==== 
 * signature: undefined __register FUN_004034a0(int param_1)
 * body: 004034a0-004034ad
 */

void FUN_004034a0(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) &&
     (iVar1 = *(int *)(param_1 + -8) + 1, iVar1 != 0 && -2 < *(int *)(param_1 + -8))) {
    *(int *)(param_1 + -8) = iVar1;
  }
  return;
}


