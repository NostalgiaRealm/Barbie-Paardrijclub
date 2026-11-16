
/* ==== FUN_0040f030 @ 0040f030 ==== 
 * signature: undefined __register FUN_0040f030(int param_1, int * param_2, uint param_3)
 * body: 0040f030-0040f06b
 */

void FUN_0040f030(int param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint local_c;
  
  local_c = param_3;
  FUN_0040de44(param_1,&local_c,1);
  FUN_00403564(param_2,(undefined4 *)0x0,local_c & 0xff);
  puVar1 = (undefined4 *)FUN_004037c8(param_2);
  FUN_0040de44(param_1,puVar1,local_c & 0xff);
  return;
}


