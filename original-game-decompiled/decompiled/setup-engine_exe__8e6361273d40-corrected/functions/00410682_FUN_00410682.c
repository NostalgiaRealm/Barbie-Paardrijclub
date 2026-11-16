
/* ==== FUN_00410682 @ 00410682 ==== 
 * signature: undefined __register FUN_00410682(int param_1, undefined4 * param_2, uint param_3)
 * body: 00410682-00410683
 */

void FUN_00410682(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 extraout_ECX;
  uint uStack_c;
  
  uStack_c = param_3;
  uStack_c = FUN_004035f8((int)param_2);
  if ((int)uStack_c < 0x100) {
    FUN_004106e0(param_1,6,extraout_ECX);
    FUN_0040f49c(param_1,&uStack_c,1);
  }
  else {
    FUN_004106e0(param_1,0xc,extraout_ECX);
    FUN_0040f49c(param_1,&uStack_c,4);
  }
  FUN_0040f49c(param_1,param_2,uStack_c);
  return;
}


