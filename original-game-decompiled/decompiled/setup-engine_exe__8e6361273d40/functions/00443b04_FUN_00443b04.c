
/* ==== FUN_00443b04 @ 00443b04 ==== 
 * signature: undefined __register FUN_00443b04(int param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 00443b04-00443b62
 */

void FUN_00443b04(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = FUN_00403c8c(0x14,(char *)(DelphiKnownData_004313f8 + 0x2ec));
  FUN_004034d4(piVar1,param_4);
  uVar2 = FUN_00430e9c((int)param_4);
  piVar1[1] = uVar2;
  *(undefined1 *)(piVar1 + 2) = 1;
  iVar3 = FUN_004414ec(param_1,param_2,param_3);
  piVar1[3] = iVar3;
  FUN_00431134(*(int *)(param_1 + 0xc),piVar1);
  return;
}


