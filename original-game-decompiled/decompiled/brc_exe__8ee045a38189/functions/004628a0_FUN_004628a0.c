
/* ==== FUN_004628a0 @ 004628a0 ==== 
 * signature: undefined __fastcall FUN_004628a0(int param_1)
 * body: 004628a0-00462928
 */

/* WARNING: Removing unreachable block (ram,0x004628d2) */
/* WARNING: Removing unreachable block (ram,0x00462906) */

void __fastcall FUN_004628a0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0x14);
  piVar3 = (int *)*piVar1;
  while (piVar3 != piVar1) {
    piVar2 = (int *)*piVar3;
    FUN_004636d0((void *)(param_1 + 0x14),piVar3);
    piVar3 = piVar2;
  }
  *(int *)(param_1 + 0x2c) =
       *(int *)(param_1 + 0x2c) + (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 3) * -8;
  *(int *)(param_1 + 0x20) =
       *(int *)(param_1 + 0x20) + (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2) * -4;
  return;
}


