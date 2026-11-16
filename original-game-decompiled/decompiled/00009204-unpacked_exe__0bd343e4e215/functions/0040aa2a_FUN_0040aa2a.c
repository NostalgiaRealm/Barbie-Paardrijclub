
/* ==== FUN_0040aa2a @ 0040aa2a ==== 
 * signature: undefined __register FUN_0040aa2a(void)
 * body: 0040aa2a-0040aa2e
 */

void FUN_0040aa2a(void)

{
  undefined4 uVar1;
  undefined *dwItem1;
  int iVar2;
  int unaff_EBP;
  LPCVOID dwItem2;
  
  TObject_Free(*(int **)(unaff_EBP + -0x6c));
  TObject_Free(*(int **)(unaff_EBP + -0x70));
  iVar2 = *(int *)(*(int *)(unaff_EBP + -0xc) + 8);
  if (-1 < iVar2 + -1) {
    *(undefined4 *)(unaff_EBP + -0x80) = 0;
    do {
      FUN_00409848(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x80),(int *)(unaff_EBP + -0x88)
                  );
      uVar1 = FUN_004072d0(*(LPCSTR *)(unaff_EBP + -0x88));
      if ((char)uVar1 != '\0') {
        dwItem2 = (LPCVOID)0x0;
        FUN_00409848(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x80),
                     (int *)(unaff_EBP + -0x88));
        dwItem1 = FUN_004034b0(*(undefined **)(unaff_EBP + -0x88));
        ImportThunk_0040721c(0x1000,0x1001,dwItem1,dwItem2);
      }
      *(int *)(unaff_EBP + -0x80) = *(int *)(unaff_EBP + -0x80) + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  TObject_Free(*(int **)(unaff_EBP + -0x68));
  TObject_Free(*(int **)(unaff_EBP + -0xc));
  return;
}


