
/* ==== FUN_50031710 @ 50031710 ==== 
 * signature: undefined __cdecl FUN_50031710(int param_1)
 * body: 50031710-5003175a
 */

void __cdecl FUN_50031710(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0x101;
  piVar3 = (int *)(param_1 + 0x2c);
  do {
    iVar2 = *piVar3;
    while (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 4);
      (**(code **)(**(int **)(iVar2 + 8) + 8))(*(int **)(iVar2 + 8));
      FUN_50010ea0(iVar2);
      iVar2 = iVar1;
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  (**(code **)(PTR_DAT_5004f9e0 + 0x1c))(param_1);
  return;
}


