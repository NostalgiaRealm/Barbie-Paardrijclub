
/* ==== FUN_00468290 @ 00468290 ==== 
 * signature: undefined __fastcall FUN_00468290(int param_1)
 * body: 00468290-004682ff
 */

void __fastcall FUN_00468290(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  float10 fVar4;
  
  if (*(int **)(param_1 + 0x40) == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    fVar4 = (float10)(**(code **)(**(int **)(param_1 + 0x40) + 0x24))();
    iVar1 = **(int **)(param_1 + 0x40);
    *(float *)(param_1 + 0x4c) = (float)(fVar4 + (float10)*(float *)(param_1 + 4));
    fVar4 = (float10)(**(code **)(iVar1 + 0x28))();
    iVar1 = **(int **)(param_1 + 0x40);
    *(float *)(param_1 + 0x50) = (float)(fVar4 + (float10)*(float *)(param_1 + 8));
    fVar4 = (float10)(**(code **)(iVar1 + 0x2c))();
    *(float *)(param_1 + 0x54) = (float)(fVar4 + (float10)*(float *)(param_1 + 0xc));
  }
  piVar3 = (int *)**(int **)(param_1 + 0x14);
  if (piVar3 != *(int **)(param_1 + 0x14)) {
    do {
      piVar2 = (int *)piVar3[2];
      (**(code **)(*piVar2 + 0x3c))();
      *(undefined2 *)(piVar2 + 0x1f) = 1;
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(param_1 + 0x14));
  }
  return;
}


