
/* ==== FUN_0040746c @ 0040746c ==== 
 * signature: undefined __register FUN_0040746c(int param_1, int * param_2)
 * body: 0040746c-004074a1
 */

void FUN_0040746c(int param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  
  for (uVar2 = FUN_004035f8(param_1);
      ((0 < (int)uVar2 && (cVar1 = *(char *)(param_1 + -1 + uVar2), cVar1 != ':')) &&
      (cVar1 != '\\')); uVar2 = uVar2 - 1) {
  }
  FUN_004037fc(param_1,1,uVar2,param_2);
  return;
}


