
/* ==== FUN_20020e3c @ 20020e3c ==== 
 * signature: uint __fastcall FUN_20020e3c(int param_1, int param_2)
 * body: 20020e3c-20020e81
 */

uint __fastcall FUN_20020e3c(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  
  bVar1 = FUN_20020d40(param_1,param_2);
  uVar2 = FUN_20020d40(param_1,param_2);
  uVar3 = FUN_20020d40(param_1,param_2);
  uVar4 = FUN_20020d40(param_1,param_2);
  return CONCAT31(extraout_var_01,uVar4) |
         (CONCAT31(extraout_var_00,uVar3) | (CONCAT31(extraout_var,uVar2) | (uint)bVar1 << 8) << 8)
         << 8;
}


