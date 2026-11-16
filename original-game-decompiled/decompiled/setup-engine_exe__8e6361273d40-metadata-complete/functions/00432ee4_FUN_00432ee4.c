
/* ==== FUN_00432ee4 @ 00432ee4 ==== 
 * signature: undefined __register FUN_00432ee4(int param_1, int param_2)
 * body: 00432ee4-00432f14
 */

void FUN_00432ee4(int param_1,int param_2)

{
  char cVar1;
  
  if (param_1 != 0) {
    cVar1 = *(char *)(param_2 + 0xc);
    if ((((byte)(cVar1 - 10U) < 4) || (cVar1 == '\x10')) || (cVar1 == '\x16')) {
      FUN_00432cf4((VARIANTARG *)param_1,param_2);
    }
    FUN_00402668(param_1);
  }
  return;
}


