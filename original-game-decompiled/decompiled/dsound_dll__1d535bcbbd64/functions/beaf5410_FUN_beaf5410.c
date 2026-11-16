
/* ==== FUN_beaf5410 @ beaf5410 ==== 
 * signature: undefined __cdecl FUN_beaf5410(int param_1, int param_2, undefined4 * param_3)
 * body: beaf5410-beaf549b
 */

void __cdecl FUN_beaf5410(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 < 0) {
    iVar3 = param_1 + param_2;
    iVar1 = param_1;
  }
  else {
    iVar1 = param_1 - param_2;
    iVar3 = param_1;
  }
  uVar2 = FUN_beb08eb0(iVar1);
  *param_3 = uVar2;
  uVar2 = FUN_beb08eb0(iVar3);
  param_3[1] = uVar2;
  param_3[2] = param_1;
  uVar2 = FUN_beb08eb0(param_1);
  param_3[3] = uVar2;
  param_3[4] = param_2;
  if (-1 < param_2) {
    uVar2 = FUN_beb08eb0(-param_2);
    param_3[5] = uVar2;
    uVar2 = FUN_beb08eb0(0);
    param_3[6] = uVar2;
    return;
  }
  uVar2 = FUN_beb08eb0(0);
  param_3[5] = uVar2;
  uVar2 = FUN_beb08eb0(param_2);
  param_3[6] = uVar2;
  return;
}


