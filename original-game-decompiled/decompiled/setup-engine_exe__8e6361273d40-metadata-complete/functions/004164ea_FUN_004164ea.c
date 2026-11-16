
/* ==== FUN_004164ea @ 004164ea ==== 
 * signature: undefined __register FUN_004164ea(void)
 * body: 004164ea-004164eb
 */

void FUN_004164ea(void)

{
  byte *pbVar1;
  int unaff_EBP;
  
  pbVar1 = (byte *)(*(int *)(unaff_EBP + -4) + 0x36);
  *pbVar1 = *pbVar1 & 0xef;
  FUN_004164fc(*(int *)(unaff_EBP + -4));
  return;
}


