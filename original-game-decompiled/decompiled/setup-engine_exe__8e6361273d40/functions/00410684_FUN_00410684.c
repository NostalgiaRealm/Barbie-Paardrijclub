
/* ==== FUN_00410684 @ 00410684 ==== 
 * signature: undefined __register FUN_00410684(int param_1, undefined4 * param_2, uint param_3)
 * body: 00410684-004106dd
 */

void FUN_00410684(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 extraout_ECX;
  uint local_c;
  
  local_c = param_3;
  local_c = FUN_004035f8((int)param_2);
  if ((int)local_c < 0x100) {
    FUN_004106e0(param_1,6,extraout_ECX);
    FUN_0040f49c(param_1,&local_c,1);
  }
  else {
    FUN_004106e0(param_1,0xc,extraout_ECX);
    FUN_0040f49c(param_1,&local_c,4);
  }
  FUN_0040f49c(param_1,param_2,local_c);
  return;
}


