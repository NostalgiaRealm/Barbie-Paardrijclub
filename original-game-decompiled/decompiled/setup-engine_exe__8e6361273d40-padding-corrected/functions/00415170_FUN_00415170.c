
/* ==== FUN_00415170 @ 00415170 ==== 
 * signature: undefined __register FUN_00415170(int * param_1, char param_2)
 * body: 00415170-00415197
 */

void FUN_00415170(int *param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = FUN_00415160(param_1);
  if ((bool)param_2 != bVar1) {
    if (param_2 == '\0') {
      FUN_00413eb0((int *)0x0);
    }
    else {
      FUN_00413eb0(param_1);
    }
  }
  return;
}


