
/* ==== FUN_0040ba60 @ 0040ba60 ==== 
 * signature: undefined __register FUN_0040ba60(undefined4 * param_1)
 * body: 0040ba60-0040ba8b
 */

void FUN_0040ba60(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[2] + -1;
  if (-1 < iVar2) {
    do {
      iVar1 = FUN_0040b954(param_1,iVar2);
      if (iVar1 == 0) {
        FUN_0040b8f8(param_1,iVar2);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  return;
}


