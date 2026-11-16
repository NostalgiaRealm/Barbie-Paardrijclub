
/* ==== FUN_0046170b @ 0046170b ==== 
 * signature: undefined __register FUN_0046170b(void)
 * body: 0046170b-0046170c
 */

void FUN_0046170b(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    RegCloseKey(*(HKEY *)(unaff_EBP + -0x10));
  }
  RegCloseKey(*(HKEY *)(unaff_EBP + -0xc));
  return;
}


