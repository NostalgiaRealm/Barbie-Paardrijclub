
/* ==== FUN_00402e14 @ 00402e14 ==== 
 * signature: undefined __register FUN_00402e14(void)
 * body: 00402e14-00402e3d
 */

void FUN_00402e14(void)

{
  code *unaff_EBX;
  int unaff_ESI;
  int iVar1;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  pcStack_8 = FUN_00402e44;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  if ((unaff_ESI != 0) && (-1 < unaff_ESI)) {
    iVar1 = unaff_ESI + -1;
    do {
      uStack_c = *(undefined4 *)(unaff_EDI + iVar1 * 4);
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  (*unaff_EBX)();
  *in_FS_OFFSET = *(undefined4 *)*in_FS_OFFSET;
  return;
}


