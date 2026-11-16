
/* ==== FUN_00444d78 @ 00444d78 ==== 
 * signature: undefined __register FUN_00444d78(int param_1, uint param_2)
 * body: 00444d78-00444d96
 */

void FUN_00444d78(int param_1,uint param_2)

{
  ULONG *pUVar1;
  
  if ((int)param_2 < 0) {
    pUVar1 = (ULONG *)FUN_00444d98(param_1,param_2 + *(int *)(param_1 + 0xc));
  }
  else {
    pUVar1 = (ULONG *)FUN_00444d98(param_1,param_2);
  }
  FUN_00434e54((VARIANTARG *)(pUVar1 + 1),*pUVar1);
  return;
}


