
/* ==== FUN_004161cf @ 004161cf ==== 
 * signature: undefined __stdcall FUN_004161cf(void)
 * body: 004161cf-0041620f
 */

void FUN_004161cf(void)

{
  void *pvVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *extraout_ECX = &PTR_FUN_0043419c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pvVar1 = (void *)extraout_ECX[1];
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_0041baa4(pvVar1);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0041621a();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


