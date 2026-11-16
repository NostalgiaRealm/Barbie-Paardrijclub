
/* ==== FUN_00477d00 @ 00477d00 ==== 
 * signature: undefined __fastcall FUN_00477d00(undefined4 * param_1)
 * body: 00477d00-00477d38
 */

void __fastcall FUN_00477d00(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_007f5880;
  if (param_1[2] != 0) {
    piVar1 = *(int **)(param_1[2] + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))();
    }
    *(int *)(param_1[2] + 0x14) = *(int *)(param_1[2] + 0x14) + -1;
  }
  FUN_007dd9e0((LPVOID)param_1[3]);
  FUN_00477dd0((int)param_1);
  return;
}


