
/* ==== FUN_004037ac @ 004037ac ==== 
 * signature: undefined __register FUN_004037ac(int param_1)
 * body: 004037ac-004037b9
 */

void FUN_004037ac(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) &&
     (iVar1 = *(int *)(param_1 + -8) + 1, iVar1 != 0 && -2 < *(int *)(param_1 + -8))) {
    *(int *)(param_1 + -8) = iVar1;
  }
  return;
}


