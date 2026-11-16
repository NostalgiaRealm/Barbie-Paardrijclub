
/* ==== FUN_0040fa5c @ 0040fa5c ==== 
 * signature: undefined __register FUN_0040fa5c(int param_1, int param_2, undefined4 param_3)
 * body: 0040fa5c-0040facd
 */

void FUN_0040fa5c(int param_1,int param_2,undefined4 param_3)

{
  int local_8;
  
  local_8 = param_2;
  if ((-0x81 < param_2) && (param_2 < 0x80)) {
    FUN_004106e0(param_1,2,param_3);
    FUN_0040f49c(param_1,&local_8,1);
    return;
  }
  if ((param_2 < -0x8000) || (0x7fff < param_2)) {
    FUN_004106e0(param_1,4,param_3);
    FUN_0040f49c(param_1,&local_8,4);
  }
  else {
    FUN_004106e0(param_1,3,param_3);
    FUN_0040f49c(param_1,&local_8,2);
  }
  return;
}


