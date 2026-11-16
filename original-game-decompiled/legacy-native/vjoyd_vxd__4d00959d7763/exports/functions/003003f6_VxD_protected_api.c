
/* ==== VxD_protected_api @ 003003f6 ==== 
 * signature: undefined VxD_protected_api(void)
 * body: 003003f6-0030040e
 */

void VxD_protected_api(void)

{
  int unaff_EBP;
  
                    /* export ordinal1 DDB field protected_api; reconstructed synthetic analysis
                       address */
  if (*(ushort *)(unaff_EBP + 0x1c) < 6) {
    (**(code **)((uint)*(ushort *)(unaff_EBP + 0x1c) * 4 + 0x400000))();
    return;
  }
  *(undefined4 *)(unaff_EBP + 0x1c) = 0;
  return;
}


