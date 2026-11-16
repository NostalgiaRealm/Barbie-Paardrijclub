
/* ==== FUN_0040b414 @ 0040b414 ==== 
 * signature: undefined __register FUN_0040b414(undefined4 param_1, int param_2)
 * body: 0040b414-0040b443
 */

void FUN_0040b414(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_2;
  do {
    iVar1 = iVar1 + -1;
    puVar2 = (undefined4 *)&stack0xfffffff4;
  } while (-1 < iVar1);
  if (-1 < param_2) {
    iVar1 = param_2 + 1;
    do {
      FUN_0040b34c((undefined **)*puVar2);
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


