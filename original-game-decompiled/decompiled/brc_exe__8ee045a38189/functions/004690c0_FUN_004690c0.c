
/* ==== FUN_004690c0 @ 004690c0 ==== 
 * signature: undefined __fastcall FUN_004690c0(int param_1)
 * body: 004690c0-00469122
 */

void __fastcall FUN_004690c0(int param_1)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  
  if (*(int **)(param_1 + 0x40) == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    fVar3 = (float10)(**(code **)(**(int **)(param_1 + 0x40) + 0x24))();
    iVar1 = **(int **)(param_1 + 0x40);
    *(float *)(param_1 + 0x4c) = (float)(fVar3 + (float10)*(float *)(param_1 + 4));
    fVar3 = (float10)(**(code **)(iVar1 + 0x28))();
    iVar1 = **(int **)(param_1 + 0x40);
    *(float *)(param_1 + 0x50) = (float)(fVar3 + (float10)*(float *)(param_1 + 8));
    fVar3 = (float10)(**(code **)(iVar1 + 0x2c))();
    *(float *)(param_1 + 0x54) = (float)(fVar3 + (float10)*(float *)(param_1 + 0xc));
  }
  piVar2 = (int *)**(int **)(param_1 + 0x14);
  if (piVar2 != *(int **)(param_1 + 0x14)) {
    do {
      (**(code **)(*(int *)piVar2[2] + 0x3c))();
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(param_1 + 0x14));
  }
  return;
}


