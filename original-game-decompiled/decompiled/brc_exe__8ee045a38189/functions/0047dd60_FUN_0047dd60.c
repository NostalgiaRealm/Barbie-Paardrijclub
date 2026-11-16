
/* ==== FUN_0047dd60 @ 0047dd60 ==== 
 * signature: undefined __fastcall FUN_0047dd60(int * param_1)
 * body: 0047dd60-0047ddfe
 */

void __fastcall FUN_0047dd60(int *param_1)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  
  pcVar1 = *(code **)(*param_1 + 0x2c);
  iVar3 = (*pcVar1)(0);
  while (iVar3 != 0) {
    iVar3 = (*pcVar1)(0);
  }
  piVar4 = FUN_0047ec60();
  iVar3 = *piVar4;
  if (iVar3 != piVar4[1]) {
    pcVar1 = *(code **)(param_1[4] + 0x30);
    do {
      iVar5 = (*pcVar1)(*(undefined4 *)(iVar3 + 4));
      if (iVar5 != 0) {
        puVar6 = (undefined4 *)FUN_00461640(iVar5);
        piVar8 = *(int **)*puVar6;
        piVar7 = (int *)FUN_00461640(iVar5);
        if (piVar8 != (int *)*piVar7) {
          pcVar2 = *(code **)(*param_1 + 0x48);
          do {
            (*pcVar2)(piVar8 + 2);
            piVar8 = (int *)*piVar8;
            piVar7 = (int *)FUN_00461640(iVar5);
          } while (piVar8 != (int *)*piVar7);
        }
      }
      iVar3 = iVar3 + 0xc;
    } while (iVar3 != piVar4[1]);
  }
  return;
}


