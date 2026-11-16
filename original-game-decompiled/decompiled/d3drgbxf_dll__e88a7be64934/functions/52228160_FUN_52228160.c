
/* ==== FUN_52228160 @ 52228160 ==== 
 * signature: undefined __cdecl FUN_52228160(int * param_1, int param_2)
 * body: 52228160-522281f7
 */

void __cdecl FUN_52228160(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)(param_2 * 0x14 + *param_1);
  iVar2 = puVar4[2];
  puVar4[2] = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    piVar1 = puVar4 + 1;
    if ((undefined4 *)puVar4[1] != (undefined4 *)0x0) {
      *(undefined4 *)puVar4[1] = *puVar4;
    }
    *(int *)*puVar4 = *piVar1;
    *piVar1 = 0;
    *puVar4 = 0;
    if ((code *)param_1[0x107] != (code *)0x0) {
      piVar3 = param_1 + 3;
      (*(code *)param_1[0x107])(param_1[0x105],param_2);
      puVar4[4] = 1;
      iVar2 = *piVar3;
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        *(int **)*piVar3 = piVar1;
      }
      *piVar3 = (int)puVar4;
      *puVar4 = piVar3;
      return;
    }
    puVar4[4] = 0;
    iVar2 = param_1[2];
    piVar3 = param_1 + 2;
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      *(int **)*piVar3 = piVar1;
    }
    *piVar3 = (int)puVar4;
    *puVar4 = piVar3;
  }
  return;
}


