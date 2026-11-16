
/* ==== FUN_1008_0852 @ 1008:0852 ==== 
 * signature: undefined __stdcall16far FUN_1008_0852(void)
 * body: 1008:0852-1008:08a3
 */

void __stdcall16far FUN_1008_0852(undefined4 param_1,long param_2)

{
  int *piVar1;
  int *piVar2;
  int local_4;
  
  local_4 = DAT_1060_08d2._2_2_;
  piVar1 = (int *)DAT_1060_08d2;
  piVar2 = (int *)DAT_1060_08d2;
  if (DAT_1060_08d2._2_2_ != 0 || (int *)DAT_1060_08d2 != (int *)0x0) {
    do {
      piVar2 = piVar1;
      if (*(long *)(piVar1 + 0xe0) == param_2) break;
      piVar2 = (int *)*piVar1;
      local_4 = piVar1[1];
      piVar1 = piVar2;
    } while (local_4 != 0 || piVar2 != (int *)0x0);
  }
  if (local_4 != 0 || piVar2 != (int *)0x0) {
    *(undefined4 *)(piVar2 + 0x152) = param_1;
  }
  return;
}


