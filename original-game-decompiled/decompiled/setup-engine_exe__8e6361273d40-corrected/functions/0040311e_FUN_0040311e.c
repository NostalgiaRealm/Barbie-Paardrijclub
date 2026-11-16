
/* ==== FUN_0040311e @ 0040311e ==== 
 * signature: undefined __register FUN_0040311e(undefined4 param_1)
 * body: 0040311e-0040311f
 */

void FUN_0040311e(undefined4 param_1)

{
  code *unaff_EBX;
  int unaff_ESI;
  int iVar1;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  pcStack_8 = FUN_00403150;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  if ((unaff_ESI != 0) && (-1 < unaff_ESI)) {
    iVar1 = unaff_ESI + -1;
    do {
      uStack_c = *(undefined4 *)(unaff_EDI + iVar1 * 4);
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  (*unaff_EBX)(param_1);
  *in_FS_OFFSET = *(undefined4 *)*in_FS_OFFSET;
  return;
}


