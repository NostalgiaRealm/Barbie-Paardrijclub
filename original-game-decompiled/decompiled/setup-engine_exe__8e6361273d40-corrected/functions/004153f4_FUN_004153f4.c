
/* ==== FUN_004153f4 @ 004153f4 ==== 
 * signature: undefined __register FUN_004153f4(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004153f4-0041541b
 */

void FUN_004153f4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  piVar1 = (int *)param_1[8];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x74))(piVar1,param_1);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  if (((*(byte *)(param_1 + 7) & 0x10) == 0) || ((*(byte *)((int)param_1 + 0x35) & 4) != 0)) {
    TLabel_set_Visible(param_1,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  }
  return;
}


