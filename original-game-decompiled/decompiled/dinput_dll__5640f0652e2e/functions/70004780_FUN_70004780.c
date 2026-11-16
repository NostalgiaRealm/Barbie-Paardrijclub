
/* ==== FUN_70004780 @ 70004780 ==== 
 * signature: undefined __stdcall FUN_70004780(undefined4 param_1, int param_2, int param_3)
 * body: 70004780-700047d5
 */

void FUN_70004780(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_3 + 0x18);
  uVar2 = *(undefined4 *)(param_3 + 0x1c);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 0x14);
  uVar3 = *(undefined4 *)(param_3 + 0x20);
  *(undefined4 *)(param_2 + 8) = uVar1;
  *(undefined4 *)(param_2 + 0xc) = uVar2;
  *(undefined4 *)(param_2 + 0x10) = uVar3;
  uVar1 = *(undefined4 *)(param_3 + 8);
  uVar2 = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  RtlMoveMemory(param_2 + 0x20,param_3 + 0x24,0x208);
  return;
}


