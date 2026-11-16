
/* ==== FUN_004312b8 @ 004312b8 ==== 
 * signature: undefined __register FUN_004312b8(int param_1, uint param_2)
 * body: 004312b8-004312e2
 */

void FUN_004312b8(int param_1,uint param_2)

{
  VARIANTARG *pVVar1;
  
  pVVar1 = (VARIANTARG *)FUN_00431250(*(int *)(param_1 + 4),param_2);
  if (pVVar1 != (VARIANTARG *)0x0) {
    FUN_00403ca0(pVVar1,(char *)(DelphiKnownData_00401068 + 0x14));
  }
  FUN_00431198(*(int *)(param_1 + 4),param_2);
  return;
}


