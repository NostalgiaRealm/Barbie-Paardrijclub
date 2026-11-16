
/* ==== FUN_0040459a @ 0040459a ==== 
 * signature: undefined __register FUN_0040459a(undefined * param_1, byte * param_2, int param_3)
 * body: 0040459a-004045b6
 */

void FUN_0040459a(undefined *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (uint)*param_2;
  if (param_3 - uVar1 != 0 && (int)uVar1 <= param_3) {
    FUN_00404557(param_1,param_3 - uVar1);
  }
  FUN_004044ec(param_1,param_2 + 1,uVar1);
  return;
}


