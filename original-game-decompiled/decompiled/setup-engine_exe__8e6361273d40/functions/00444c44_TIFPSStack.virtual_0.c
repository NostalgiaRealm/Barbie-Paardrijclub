
/* ==== TIFPSStack.virtual_0 @ 00444c44 ==== 
 * signature: undefined __register TIFPSStack.virtual_0(int param_1)
 * body: 00444c44-00444c9a
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFPSStack.virtual_0
 */

/* Independently verified entry; input bytes unchanged. Evidence: TIFPSStack.virtual_0 */

void TIFPSStack_virtual_0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc) + -1;
  if (-1 < iVar4) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 4) + iVar4 * 4);
      iVar3 = *piVar2;
      cVar1 = *(char *)(iVar3 + 0xc);
      if ((((byte)(cVar1 - 10U) < 4) || (cVar1 == '\x10')) || (cVar1 == '\x16')) {
        FUN_00432cf4((VARIANTARG *)(piVar2 + 1),iVar3);
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
  }
  TIfList_virtual_0(param_1);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_00444f40(param_1,0);
  return;
}


