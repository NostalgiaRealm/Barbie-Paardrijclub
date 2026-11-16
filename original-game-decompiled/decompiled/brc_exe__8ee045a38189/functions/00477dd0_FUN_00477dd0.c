
/* ==== FUN_00477dd0 @ 00477dd0 ==== 
 * signature: undefined __fastcall FUN_00477dd0(int param_1)
 * body: 00477dd0-00477e08
 */

void __fastcall FUN_00477dd0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    piVar2 = *(int **)(param_1 + 0x10);
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *piVar2 = (int)DAT_00825370;
    DAT_00825370 = piVar2;
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}


