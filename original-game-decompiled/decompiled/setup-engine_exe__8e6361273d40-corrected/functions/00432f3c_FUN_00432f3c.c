
/* ==== FUN_00432f3c @ 00432f3c ==== 
 * signature: undefined __register FUN_00432f3c(int * param_1)
 * body: 00432f3c-00432f75
 */

void FUN_00432f3c(int *param_1)

{
  char cVar1;
  
  if (param_1 != (int *)0x0) {
    cVar1 = *(char *)(*param_1 + 0xc);
    if ((((byte)(cVar1 - 10U) < 4) || (cVar1 == '\x10')) || (cVar1 == '\x16')) {
      FUN_00432cf4((VARIANTARG *)(param_1 + 1),*param_1);
    }
    FUN_00402668((int)param_1);
  }
  return;
}


