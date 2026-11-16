
/* ==== FUN_00471ca4 @ 00471ca4 ==== 
 * signature: undefined __register FUN_00471ca4(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00471ca4-00471cce
 */

void FUN_00471ca4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  TLabel_set_Visible(param_1,0,param_3);
  (**(code **)(*param_1 + 0x3c))(param_1,param_2);
  FUN_004151ac(param_1,extraout_EDX,extraout_ECX);
  TLabel_set_Visible(param_1,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_00);
  return;
}


