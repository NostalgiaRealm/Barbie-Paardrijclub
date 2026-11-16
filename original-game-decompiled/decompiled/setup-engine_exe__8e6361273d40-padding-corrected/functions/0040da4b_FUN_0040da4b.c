
/* ==== FUN_0040da4b @ 0040da4b ==== 
 * signature: undefined __register FUN_0040da4b(void)
 * body: 0040da4b-0040da92
 */

void FUN_0040da4b(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBP;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  iVar3 = *(int *)(*(int *)(unaff_EBP + -4) + 8);
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      piVar1 = (int *)FUN_0040b954(*(undefined4 **)(unaff_EBP + -4),iVar4);
      uVar2 = FUN_00402c24(piVar1,0x40b058);
      if ((char)uVar2 != '\0') {
        *(byte *)(piVar1 + 7) = *(byte *)(piVar1 + 7) & 0x7f;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x40da9a;
  uStack00000004 = 0x40da92;
  TObject_Free(*(int **)(unaff_EBP + -4));
  return;
}


