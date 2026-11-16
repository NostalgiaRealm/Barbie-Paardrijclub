
/* ==== FUN_50026d20 @ 50026d20 ==== 
 * signature: int * __cdecl FUN_50026d20(int param_1, int param_2, int param_3)
 * body: 50026d20-50026db3
 */

int * __cdecl FUN_50026d20(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (param_3 == 2) {
    param_3 = 0;
  }
  while( true ) {
    piVar3 = FUN_50026960(param_1,param_2,param_3);
    if (piVar3 != (int *)0x0) {
      return piVar3;
    }
    puVar4 = (undefined4 *)0x0;
    iVar5 = -1;
    for (puVar2 = *(undefined4 **)(iVar1 + 0x158); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[3]) {
      if ((((puVar2[10] == 0) && (puVar2[7] == 0)) && (puVar2[9] == param_3)) &&
         (iVar5 < (int)puVar2[8])) {
        puVar4 = puVar2;
        iVar5 = puVar2[8];
      }
    }
    if (puVar4 == (undefined4 *)0x0) break;
    FUN_500268b0(puVar4);
  }
  return (int *)0x0;
}


