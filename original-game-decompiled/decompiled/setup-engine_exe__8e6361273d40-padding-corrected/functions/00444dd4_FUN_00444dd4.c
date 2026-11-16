
/* ==== FUN_00444dd4 @ 00444dd4 ==== 
 * signature: undefined __register FUN_00444dd4(int param_1, uint param_2, int * param_3)
 * body: 00444dd4-00444dfd
 */

void FUN_00444dd4(int param_1,uint param_2,int *param_3)

{
  ULONG *pUVar1;
  
  if ((int)param_2 < 0) {
    pUVar1 = (ULONG *)FUN_00444d98(param_1,param_2 + *(int *)(param_1 + 0xc));
  }
  else {
    pUVar1 = (ULONG *)FUN_00444d98(param_1,param_2);
  }
  FUN_00434f34((VARIANTARG *)(pUVar1 + 1),*pUVar1,param_3);
  return;
}


