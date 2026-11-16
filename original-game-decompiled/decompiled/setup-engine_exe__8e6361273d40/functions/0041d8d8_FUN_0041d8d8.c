
/* ==== FUN_0041d8d8 @ 0041d8d8 ==== 
 * signature: undefined __register FUN_0041d8d8(void)
 * body: 0041d8d8-0041d8e9
 */

void FUN_0041d8d8(void)

{
  int iVar1;
  int unaff_EBX;
  int unaff_EBP;
  
  TObject_Free(*(int **)(unaff_EBP + -4));
  FUN_004031bc();
  FUN_00403210();
  FUN_0041ce48(*(int **)(unaff_EBX + 0x10));
  iVar1 = *(int *)(unaff_EBP + -4);
  *(int *)(unaff_EBX + 0x10) = iVar1;
  FUN_0041ce44(iVar1);
  return;
}


