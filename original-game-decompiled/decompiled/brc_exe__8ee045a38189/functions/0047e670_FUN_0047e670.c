
/* ==== FUN_0047e670 @ 0047e670 ==== 
 * signature: int __fastcall FUN_0047e670(int param_1)
 * body: 0047e670-0047e6e2
 */

int __fastcall FUN_0047e670(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  
  iVar6 = 0;
  if (*(short *)(param_1 + 0x4c) == 0) {
    return *(int *)(param_1 + 0x48);
  }
  piVar5 = (int *)**(int **)(param_1 + 0x24);
  if (piVar5 != *(int **)(param_1 + 0x24)) {
    do {
      piVar1 = piVar5 + 2;
      puVar2 = (undefined4 *)FUN_00461640((int)piVar1);
      piVar7 = *(int **)*puVar2;
      piVar3 = (int *)FUN_00461640((int)piVar1);
      if (piVar7 != (int *)*piVar3) {
        do {
          if ((undefined4 *)piVar7[5] != (undefined4 *)0x0) {
            iVar4 = (*(code *)**(undefined4 **)piVar7[5])();
            iVar6 = iVar6 + iVar4;
          }
          piVar7 = (int *)*piVar7;
          piVar3 = (int *)FUN_00461640((int)piVar1);
        } while (piVar7 != (int *)*piVar3);
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)*(int *)(param_1 + 0x24));
  }
  *(undefined2 *)(param_1 + 0x4c) = 0;
  *(int *)(param_1 + 0x48) = iVar6;
  return iVar6;
}


