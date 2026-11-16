
/* ==== FUN_0045886e @ 0045886e ==== 
 * signature: undefined FUN_0045886e(void)
 * body: 0045886e-00458872
 */

void FUN_0045886e(void)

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
      FUN_004571c0(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x80),(int *)(unaff_EBP + -0x88)
                  );
      uVar1 = FUN_0042cf00(*(LPCSTR *)(unaff_EBP + -0x88));
      if ((char)uVar1 != '\0') {
        dwItem2 = (LPCVOID)0x0;
        FUN_004571c0(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x80),
                     (int *)(unaff_EBP + -0x88));
        dwItem1 = FUN_004037bc(*(undefined **)(unaff_EBP + -0x88));
        SHChangeNotify(0x1000,0x1001,dwItem1,dwItem2);
      }
      *(int *)(unaff_EBP + -0x80) = *(int *)(unaff_EBP + -0x80) + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  TObject_Free(*(int **)(unaff_EBP + -0x68));
  TObject_Free(*(int **)(unaff_EBP + -0xc));
  return;
}


