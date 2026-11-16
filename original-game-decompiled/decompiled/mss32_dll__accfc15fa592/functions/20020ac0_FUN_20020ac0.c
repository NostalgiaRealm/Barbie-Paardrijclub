
/* ==== FUN_20020ac0 @ 20020ac0 ==== 
 * signature: undefined __fastcall FUN_20020ac0(int param_1, int param_2)
 * body: 20020ac0-20020af4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_20020ac0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_200107a0(param_1);
  _DAT_2003e3b8 = FUN_20020b00((iVar1 - param_2) + 4);
  FUN_20010730(param_1,param_2 - 8);
  FUN_20010400(param_1,(undefined4 *)&DAT_2003e3b8,4);
  return;
}


