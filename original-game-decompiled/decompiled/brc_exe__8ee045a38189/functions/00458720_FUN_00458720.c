
/* ==== FUN_00458720 @ 00458720 ==== 
 * signature: undefined __fastcall FUN_00458720(int param_1)
 * body: 00458720-004587d9
 */

void __fastcall FUN_00458720(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(short *)(param_1 + 0x14) == 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 4) + 0x10) + 0x1c))(0x6d435479,0xfffffba9);
    FUN_004602a0((void *)(*(int *)(param_1 + 4) + 0x10),(uint *)&stack0xfffffff4);
    piVar1 = (int *)**(int **)(param_1 + 8);
    if (piVar1 != *(int **)(param_1 + 8)) {
      do {
        FUN_004602a0((void *)(*(int *)(param_1 + 4) + 0x10),(uint *)(piVar1 + 2));
        FUN_004601c0((void *)(*(int *)(param_1 + 4) + 0x10),(undefined2 *)(piVar1 + 5));
        FUN_004602a0((void *)(*(int *)(param_1 + 4) + 0x10),(uint *)&stack0xfffffff4);
        piVar2 = *(int **)piVar1[3];
        if (piVar2 != (int *)piVar1[3]) {
          do {
            FUN_00460250((void *)(*(int *)(param_1 + 4) + 0x10),(uint *)(piVar2 + 2));
            FUN_004600f0((void *)(*(int *)(param_1 + 4) + 0x10),piVar2 + 3);
            piVar2 = (int *)*piVar2;
          } while (piVar2 != (int *)piVar1[3]);
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)*(int *)(param_1 + 8));
    }
  }
  return;
}


