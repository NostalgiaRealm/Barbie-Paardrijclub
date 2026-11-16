
/* ==== FUN_0040420a @ 0040420a ==== 
 * signature: undefined __register FUN_0040420a(undefined * param_1, byte * param_2, int param_3)
 * body: 0040420a-00404226
 */

void FUN_0040420a(undefined *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (uint)*param_2;
  if (param_3 - uVar1 != 0 && (int)uVar1 <= param_3) {
    FUN_004041c7(param_1,param_3 - uVar1);
  }
  FUN_0040415c(param_1,param_2 + 1,uVar1);
  return;
}


