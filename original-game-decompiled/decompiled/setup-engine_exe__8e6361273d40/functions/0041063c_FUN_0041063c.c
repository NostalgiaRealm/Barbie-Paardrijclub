
/* ==== FUN_0041063c @ 0041063c ==== 
 * signature: undefined __register FUN_0041063c(int param_1, undefined * param_2, uint param_3)
 * body: 0041063c-00410681
 */

void FUN_0041063c(int param_1,undefined *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint local_c;
  
  local_c = param_3;
  local_c = FUN_004035f8((int)param_2);
  if (0xff < (int)local_c) {
    local_c = 0xff;
  }
  FUN_0040f49c(param_1,&local_c,1);
  puVar1 = (undefined4 *)FUN_004037bc(param_2);
  FUN_0040f49c(param_1,puVar1,local_c);
  return;
}


