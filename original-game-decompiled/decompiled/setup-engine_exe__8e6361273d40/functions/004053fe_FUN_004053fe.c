
/* ==== FUN_004053fe @ 004053fe ==== 
 * signature: undefined __register FUN_004053fe(undefined * param_1, byte * param_2, int param_3)
 * body: 004053fe-0040541a
 */

void FUN_004053fe(undefined *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (uint)*param_2;
  if (param_3 - uVar1 != 0 && (int)uVar1 <= param_3) {
    FUN_004053bb(param_1,param_3 - uVar1);
  }
  FUN_00405350(param_1,param_2 + 1,uVar1);
  return;
}


