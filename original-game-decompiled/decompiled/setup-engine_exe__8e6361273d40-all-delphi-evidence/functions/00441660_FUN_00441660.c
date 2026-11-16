
/* ==== FUN_00441660 @ 00441660 ==== 
 * signature: undefined __register FUN_00441660(int * param_1)
 * body: 00441660-0044168a
 */

void FUN_00441660(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1[3] - 1;
  if (-1 < (int)uVar2) {
    do {
      iVar1 = FUN_00431250((int)param_1,uVar2);
      FUN_00441650(iVar1);
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0xffffffff);
  }
  TObject_Free(param_1);
  return;
}


