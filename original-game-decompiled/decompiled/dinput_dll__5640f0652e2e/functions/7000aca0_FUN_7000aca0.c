
/* ==== FUN_7000aca0 @ 7000aca0 ==== 
 * signature: undefined __stdcall FUN_7000aca0(int param_1, int param_2, int param_3)
 * body: 7000aca0-7000ad1e
 */

void FUN_7000aca0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int local_80 [32];
  
  if (*(uint *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_7000a8e0(param_1,*(uint *)(param_2 + 4),*(uint *)(param_1 + 0x54),local_80,
                         *(uint *)(param_2 + 4),(int *)(param_1 + 0xc4),*(uint *)(param_1 + 0x24));
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xffffff8f | uVar1;
    RtlMoveMemory(*(undefined4 *)(param_2 + 0x24),local_80,param_3 << 2);
    return;
  }
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xffffff8f;
  return;
}


