
/* ==== FUN_500355b0 @ 500355b0 ==== 
 * signature: undefined __cdecl FUN_500355b0(int * param_1)
 * body: 500355b0-5003561b
 */

void __cdecl FUN_500355b0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = param_1[0x100];
  while (iVar4 != 0) {
    piVar3 = (int *)param_1[0x100];
    param_1[0x100] = *piVar3;
    FUN_50010ea0((int)piVar3);
    iVar4 = param_1[0x100];
  }
  iVar4 = 0x100;
  piVar3 = param_1;
  do {
    iVar1 = *piVar3;
    while (iVar1 != 0) {
      piVar2 = (int *)*piVar3;
      *piVar3 = *piVar2;
      FUN_50035000((undefined4 *)piVar2[1]);
      FUN_50010ea0((int)piVar2);
      iVar1 = *piVar3;
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_50010ea0((int)param_1);
  return;
}


