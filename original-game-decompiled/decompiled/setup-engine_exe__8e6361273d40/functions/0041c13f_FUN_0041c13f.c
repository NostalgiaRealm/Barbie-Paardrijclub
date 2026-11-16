
/* ==== FUN_0041c13f @ 0041c13f ==== 
 * signature: undefined __register FUN_0041c13f(void)
 * body: 0041c13f-0041c1f4
 */

void FUN_0041c13f(void)

{
  int iVar1;
  HBITMAP pHVar2;
  undefined4 extraout_EDX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  
  *(int *)(unaff_EBP + -0x14) =
       *(int *)(unaff_EBP + -0x14) + *(int *)(*(int *)(unaff_EBP + -4) + 0x14);
  *(undefined2 *)(*(int *)(unaff_EBP + -4) + 0xe) = 1;
  iVar1 = FUN_0041c03c(*(int *)(*(int *)(unaff_EBP + -4) + 4));
  *(int *)(*(int *)(unaff_EBP + -4) + 0x14) = iVar1 * *(int *)(*(int *)(unaff_EBP + -4) + 8);
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x20) = 2;
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x24) = 2;
  iVar1 = *(int *)(unaff_EBP + -4);
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffff;
  pHVar2 = CreateDIBitmap(*(HDC *)(unaff_EBP + -0x10),*(BITMAPINFOHEADER **)(unaff_EBP + -4),4,
                          *(void **)(unaff_EBP + -0x14),
                          (BITMAPINFO *)*(BITMAPINFOHEADER **)(unaff_EBP + -4),0);
  *(HBITMAP *)(unaff_EBP + -0xc) = pHVar2;
  if (*(int *)(unaff_EBP + -0xc) == 0) {
    FUN_0041b82c(pHVar2,extraout_EDX);
  }
  uVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffff4;
  pHVar2 = FUN_0041b844(*(HANDLE *)(unaff_EBP + -0xc),(int *)(unaff_EBP + -0x1c),'\x01');
  **(undefined4 **)(unaff_EBP + -8) = pHVar2;
  *in_FS_OFFSET = uVar3;
  DeleteObject(*(HGDIOBJ *)(unaff_EBP + -0xc));
  return;
}


