
/* ==== FUN_0045a404 @ 0045a404 ==== 
 * signature: undefined __register FUN_0045a404(undefined4 param_1, undefined4 param_2)
 * body: 0045a404-0045a420
 */

void FUN_0045a404(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_EBP;
  
  *(uint *)(unaff_EBP + -0x14) = *(uint *)(unaff_EBP + -0x14) ^ 0xffffffff;
  iVar1 = *(int *)(*(int *)(unaff_EBP + -4) + 0x24);
  if (iVar1 != *(int *)(unaff_EBP + -0x14)) {
    FUN_00459c30(iVar1,param_2);
  }
  return;
}


