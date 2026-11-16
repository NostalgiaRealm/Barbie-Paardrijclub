
/* ==== FUN_00432f76 @ 00432f76 ==== 
 * signature: undefined __register FUN_00432f76(int * param_1)
 * body: 00432f76-00432f77
 */

void FUN_00432f76(int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = param_1[3] - 1;
  if (-1 < (int)uVar2) {
    do {
      piVar1 = (int *)FUN_00431250((int)param_1,uVar2);
      FUN_00432f3c(piVar1);
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0xffffffff);
  }
  TObject_Free(param_1);
  return;
}


