
/* ==== TIFPSStack.Destroy @ 00444ce4 ==== 
 * signature: int * __register TIFPSStack.Destroy(int * param_1, char param_2)
 * body: 00444ce4-00444d48
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFPSStack.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TIFPSStack.Destroy */

int * TIFPSStack_Destroy(int *param_1,char param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1[3] + -1;
  if (-1 < iVar3) {
    do {
      piVar2 = *(int **)(param_1[1] + iVar3 * 4);
      cVar1 = *(char *)(*piVar2 + 0xc);
      if ((((byte)(cVar1 - 10U) < 4) || (cVar1 == '\x10')) || (cVar1 == '\x16')) {
        FUN_00432cf4((VARIANTARG *)(piVar2 + 1),*piVar2);
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  FUN_00402668(param_1[5]);
  TIfList_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


