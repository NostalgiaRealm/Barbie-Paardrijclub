
/* ==== FUN_00444d49 @ 00444d49 ==== 
 * signature: bool __register FUN_00444d49(int param_1, uint param_2)
 * body: 00444d49-00444d4b
 */

bool FUN_00444d49(int param_1,uint param_2)

{
  ULONG *pUVar1;
  uint uVar2;
  
  if ((int)param_2 < 0) {
    pUVar1 = (ULONG *)FUN_00444d98(param_1,param_2 + *(int *)(param_1 + 0xc));
  }
  else {
    pUVar1 = (ULONG *)FUN_00444d98(param_1,param_2);
  }
  uVar2 = FUN_00434a74((VARIANTARG *)(pUVar1 + 1),*pUVar1);
  return uVar2 != 0;
}


