
/* ==== FUN_baabea90 @ baabea90 ==== 
 * signature: undefined __stdcall FUN_baabea90(void)
 * body: baabea90-baabeae1
 */

void FUN_baabea90(void)

{
  int iVar1;
  int unaff_retaddr;
  
  Ordinal_97(DAT_baadab40);
  iVar1 = *(int *)(unaff_retaddr + 0x42c) + -1;
  *(int *)(unaff_retaddr + 0x42c) = iVar1;
  if ((iVar1 == 0) && ((*(uint *)(unaff_retaddr + 4) & 0x80000) != 0)) {
    **(ushort **)(unaff_retaddr + 0x45c) = **(ushort **)(unaff_retaddr + 0x45c) | 0x8000;
    *(uint *)(unaff_retaddr + 4) = *(uint *)(unaff_retaddr + 4) & 0xfff7ffff;
  }
  Ordinal_98(DAT_baadab40);
  return;
}


