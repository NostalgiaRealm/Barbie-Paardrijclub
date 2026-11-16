
/* ==== FUN_00417da1 @ 00417da1 ==== 
 * signature: undefined __register FUN_00417da1(int * param_1)
 * body: 00417da1-00417da3
 */

void FUN_00417da1(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  undefined4 uVar4;
  
  TControl_message_45070(param_1);
  bVar1 = FUN_0041884c((int)param_1);
  uVar3 = extraout_var;
  if (bVar1) {
    uVar4 = 0;
    uVar2 = FUN_0041a6bc(param_1[0x11]);
    FUN_00415714(param_1,0x30,uVar2,uVar4);
    uVar3 = extraout_var_00;
  }
  FUN_00416778((int)param_1,CONCAT22(uVar3,0xb008));
  return;
}


