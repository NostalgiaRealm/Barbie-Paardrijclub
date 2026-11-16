
/* ==== FUN_00444e20 @ 00444e20 ==== 
 * signature: undefined __register FUN_00444e20(int param_1)
 * body: 00444e20-00444e77
 */

void FUN_00444e20(int param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*(int *)(param_1 + 4) + (*(int *)(param_1 + 0xc) + -1) * 4);
  FUN_0043117c(param_1);
  *(int *)(param_1 + 0x1c) = (int)piVar2 - *(int *)(param_1 + 0x14);
  cVar1 = *(char *)(*piVar2 + 0xc);
  if ((((byte)(cVar1 - 10U) < 4) || (cVar1 == '\x10')) || (cVar1 == '\x16')) {
    FUN_00432cf4((VARIANTARG *)(piVar2 + 1),*piVar2);
  }
  if (2 < (uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c)) >> 0xc) {
    FUN_00444c34(param_1);
  }
  return;
}


