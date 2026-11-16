
/* ==== FUN_004c52f0 @ 004c52f0 ==== 
 * signature: undefined __fastcall FUN_004c52f0(int param_1)
 * body: 004c52f0-004c531a
 */

void __fastcall FUN_004c52f0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x24);
  FUN_007dd9e0((LPVOID)piVar1[2]);
  iVar2 = *piVar1;
  piVar1[2] = 0;
  piVar1[3] = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  (**(code **)(iVar2 + 4))(0,0,0);
  return;
}


