
/* ==== FUN_baac0ac0 @ baac0ac0 ==== 
 * signature: undefined __cdecl FUN_baac0ac0(LPVOID param_1)
 * body: baac0ac0-baac0b39
 */

void __cdecl FUN_baac0ac0(LPVOID param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != (LPVOID)0x0) {
    iVar1 = ((int *)**(int **)((int)param_1 + 8))[7];
    piVar3 = (int *)**(int **)((int)param_1 + 8);
    while (iVar1 != 0x7fffffff) {
      piVar2 = (int *)*piVar3;
      FUN_baac8b80(piVar3);
      piVar3 = piVar2;
      iVar1 = piVar2[7];
    }
    FUN_baac8b80(piVar3);
    *(undefined4 *)((int)param_1 + 8) = 0;
    iVar1 = ((int *)**(int **)((int)param_1 + 0xc))[7];
    piVar3 = (int *)**(int **)((int)param_1 + 0xc);
    while (iVar1 != 0x7fffffff) {
      piVar2 = (int *)*piVar3;
      FUN_baac8b80(piVar3);
      piVar3 = piVar2;
      iVar1 = piVar2[7];
    }
    FUN_baac8b80(piVar3);
    *(undefined4 *)((int)param_1 + 0xc) = 0;
    FUN_baac8b80(param_1);
  }
  return;
}


