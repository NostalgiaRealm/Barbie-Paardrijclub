
/* ==== FUN_7000b270 @ 7000b270 ==== 
 * signature: undefined4 __stdcall FUN_7000b270(int param_1, int param_2)
 * body: 7000b270-7000b2b3
 */

undefined4 FUN_7000b270(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_2 + 4);
  piVar2 = *(int **)(param_2 + 0x24);
  uVar3 = param_1 + 0x244;
  *(uint *)(param_1 + 0x90) = uVar3;
  uVar3 = FUN_7000a8e0(*(undefined4 *)(param_1 + 0x88),uVar3,*(undefined4 *)(param_1 + 0x88),
                       (int *)uVar3,*(uint *)(param_1 + 0x28),piVar2,uVar1 & 0x70);
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) & 0xffffff8f | uVar3;
  return 0;
}


