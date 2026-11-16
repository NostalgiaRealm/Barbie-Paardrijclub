
/* ==== VxD_protected_api @ 00100053 ==== 
 * signature: undefined VxD_protected_api(void)
 * body: 00100053-0010009c
 */

/* WARNING: Removing unreachable block (ram,0x00100085) */
/* WARNING: Removing unreachable block (ram,0x0010007e) */
/* WARNING: Removing unreachable block (ram,0x00100087) */
/* WARNING: Removing unreachable block (ram,0x0010008c) */

void VxD_protected_api(void)

{
  undefined2 uVar1;
  int unaff_EBP;
  
                    /* export ordinal1 DDB field protected_api; reconstructed synthetic analysis
                       address */
  if (*(short *)(unaff_EBP + 0x1c) == 1) {
    uVar1 = 1;
  }
  else {
    if (*(short *)(unaff_EBP + 0x1c) != 0) {
      *(byte *)(unaff_EBP + 0x2c) = *(byte *)(unaff_EBP + 0x2c) | 1;
      return;
    }
    uVar1 = 0x404;
  }
  *(undefined2 *)(unaff_EBP + 0x18) = uVar1;
  *(byte *)(unaff_EBP + 0x2c) = *(byte *)(unaff_EBP + 0x2c) & 0xfe;
  return;
}


