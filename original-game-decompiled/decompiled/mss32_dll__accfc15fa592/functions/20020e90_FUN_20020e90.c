
/* ==== FUN_20020e90 @ 20020e90 ==== 
 * signature: uint __fastcall FUN_20020e90(int param_1, int param_2)
 * body: 20020e90-20020ec1
 */

uint __fastcall FUN_20020e90(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  
  uVar1 = FUN_20020d40(param_1,param_2);
  uVar2 = FUN_20020d40(param_1,param_2);
  uVar3 = FUN_20020d40(param_1,param_2);
  return CONCAT31(extraout_var_01,uVar3) |
         (CONCAT31(extraout_var_00,uVar2) | CONCAT31(extraout_var,uVar1) << 8) << 8;
}


