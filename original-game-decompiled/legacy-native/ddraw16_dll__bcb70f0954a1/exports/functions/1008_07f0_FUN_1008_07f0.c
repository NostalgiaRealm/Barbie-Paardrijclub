
/* ==== FUN_1008_07f0 @ 1008:07f0 ==== 
 * signature: undefined __stdcall16far FUN_1008_07f0(void)
 * body: 1008:07f0-1008:0850
 */

void __stdcall16far FUN_1008_07f0(long param_1)

{
  int *piVar1;
  int *piVar2;
  int local_8;
  
  local_8 = DAT_1060_08d2._2_2_;
  piVar1 = (int *)DAT_1060_08d2;
  piVar2 = (int *)DAT_1060_08d2;
  if (DAT_1060_08d2._2_2_ != 0 || (int *)DAT_1060_08d2 != (int *)0x0) {
    do {
      piVar2 = piVar1;
      if (*(long *)(piVar1 + 0xe0) == param_1) break;
      piVar2 = (int *)*piVar1;
      local_8 = piVar1[1];
      piVar1 = piVar2;
    } while (local_8 != 0 || piVar2 != (int *)0x0);
  }
  if (local_8 != 0 || piVar2 != (int *)0x0) {
    DAT_1060_08d2 = *(int **)piVar2;
    FUN_1008_0000(piVar2,local_8,0x1060);
    LOCALFREE();
  }
  return;
}


