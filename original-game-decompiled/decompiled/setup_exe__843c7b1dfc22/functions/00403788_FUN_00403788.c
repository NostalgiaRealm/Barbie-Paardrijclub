
/* ==== FUN_00403788 @ 00403788 ==== 
 * signature: undefined __register FUN_00403788(VARIANT * param_1, VARIANTARG * param_2)
 * body: 0040374c-00403752;00403788-004037f8
 */

void FUN_00403788(VARIANT *param_1,VARIANTARG *param_2)

{
  int iVar1;
  HRESULT HVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    if (7 < (param_1->n1).n2.vt) {
      if ((param_1->n1).n2.vt == 0x100) {
        FUN_0040317c((int *)((int)&param_1->n1 + 8));
      }
      else {
        ImportThunk_00401234(param_1);
      }
    }
    if ((param_2->n1).n2.vt < 8) {
      *(undefined4 *)&param_1->n1 = *(undefined4 *)&param_2->n1;
      *(undefined4 *)((int)&param_1->n1 + 8) = *(undefined4 *)((int)&param_2->n1 + 8);
      *(undefined4 *)((int)&param_1->n1 + 0xc) = *(undefined4 *)((int)&param_2->n1 + 0xc);
      return;
    }
    if ((param_2->n1).n2.vt == 0x100) {
      iVar1 = *(int *)((int)&param_2->n1 + 8);
      if ((iVar1 != 0) &&
         (iVar3 = *(int *)(iVar1 + -8) + 1, iVar3 != 0 && -2 < *(int *)(iVar1 + -8))) {
        *(int *)(iVar1 + -8) = iVar3;
      }
      (param_1->n1).n2.vt = 0x100;
      *(int *)((int)&param_1->n1 + 8) = iVar1;
      return;
    }
    (param_1->n1).n2.vt = 0;
    HVar2 = ImportThunk_0040123c(param_1,param_2);
    if (HVar2 != 0) {
      FUN_00402614(CONCAT31((int3)((uint)HVar2 >> 8),0x10));
      return;
    }
  }
  return;
}


