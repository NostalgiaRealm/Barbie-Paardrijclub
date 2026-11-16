
/* ==== FUN_004413cc @ 004413cc ==== 
 * signature: undefined __register FUN_004413cc(void)
 * body: 004413cc-004413cd
 */

void FUN_004413cc(void)

{
  char *pcVar1;
  uint uVar2;
  int unaff_EBP;
  
  uVar2 = *(int *)(*(int *)(unaff_EBP + -0xc) + 0xc) - 1;
  if (-1 < (int)uVar2) {
    do {
      pcVar1 = (char *)FUN_00431250(*(int *)(unaff_EBP + -0xc),uVar2);
      if (*pcVar1 == '\0') {
        FUN_0043fd74(*(undefined4 *)(unaff_EBP + -8),(int)pcVar1);
      }
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0xffffffff);
  }
  TObject_Free(*(int **)(unaff_EBP + -0xc));
  return;
}


