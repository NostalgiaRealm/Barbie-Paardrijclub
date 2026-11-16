
/* ==== FUN_00495070 @ 00495070 ==== 
 * signature: undefined __fastcall FUN_00495070(int * param_1)
 * body: 00495070-00495155
 */

void __fastcall FUN_00495070(int *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  short sVar5;
  int *piVar6;
  int *piVar7;
  
  if (*(int **)(param_1[2] + 0xa0) != (int *)0x0) {
    iVar1 = param_1[7];
    piVar6 = (int *)(**(code **)(**(int **)(param_1[2] + 0xa0) + 0x28))();
    if ((param_1[7] != 0) &&
       (sVar5 = (**(code **)(**(int **)(param_1[2] + 0xa0) + 0x34))(), sVar5 != 0)) {
      piVar7 = FUN_0046c780();
      if (((short)piVar7[7] == 0) && ((short)piVar7[0xe] == 0)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      if (bVar4) {
        sVar5 = (**(code **)(*piVar6 + 0x84))();
        if (sVar5 != 0) {
          *(undefined2 *)(param_1 + 5) = 1;
        }
      }
      else {
        param_1[7] = 0;
      }
    }
    iVar2 = *piVar6;
    pcVar3 = *(code **)(iVar2 + 0x80);
    sVar5 = (*pcVar3)();
    while (sVar5 == 0) {
      sVar5 = (*pcVar3)();
    }
    (**(code **)(iVar2 + 0x40))();
    if (*(short *)(param_1[1] + 0x4c) != 0) {
      *(undefined2 *)(param_1 + 5) = 1;
    }
    if (param_1[7] < 2) {
      (**(code **)(*param_1 + 0x1c))();
    }
    else {
      (**(code **)(*param_1 + 0x20))();
    }
    piVar6 = (int *)(**(code **)(**(int **)(param_1[2] + 0xa0) + 0x28))();
    (**(code **)(*piVar6 + 0x44))();
    param_1[7] = iVar1;
  }
  return;
}


