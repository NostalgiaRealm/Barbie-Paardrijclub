
/* ==== FUN_004300fd @ 004300fd ==== 
 * signature: undefined __register FUN_004300fd(int * param_1, undefined4 param_2)
 * body: 004300fd-004300ff
 */

void FUN_004300fd(int *param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  TWinControl_message_5(param_1,param_2);
  if ((*(byte *)(param_1 + 7) & 1) == 0) {
    FUN_00402c84(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


