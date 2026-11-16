
/* ==== FUN_100029b0 @ 100029b0 ==== 
 * signature: int __stdcall FUN_100029b0(void * param_1, int param_2, undefined * param_3, undefined4 param_4)
 * body: 100029b0-10002aa7
 */

int FUN_100029b0(void *param_1,int param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int local_4;
  
  local_4 = 0;
  FUN_100015f0((int)param_1);
  uVar2 = FUN_10002550(param_1,param_2);
  if ((uVar2 == 0xffffffff) || (*(int *)(uVar2 * 0x70 + 0x40 + (int)param_1) != param_2)) {
    local_4 = -0x7788ff6a;
  }
  if (*(int *)((int)param_1 + uVar2 * 0x70 + 0x90) != 0) {
    local_4 = -0x7788ff6a;
  }
  if (local_4 == 0) {
    uVar4 = 0;
    do {
      iVar1 = *(int *)(*(int *)((int)param_1 + uVar2 * 0x70 + 0x9c) + uVar4);
      if (iVar1 != 0) {
        uVar3 = FUN_10002550(param_1,iVar1);
        if (uVar3 == 0xffffffff) {
          *(undefined4 *)(*(int *)((int)param_1 + uVar2 * 0x70 + 0x9c) + uVar4) = 0;
        }
        else {
          (*(code *)param_3)(*(undefined4 *)((int)param_1 + uVar3 * 0x70 + 0x40),
                             (int)param_1 + uVar3 * 0x70 + 0x44,(int)param_1 + uVar3 * 0x70 + 0x58,
                             (-(*(int *)((int)param_1 + uVar3 * 0x70 + 0x98) == 0) & 8U) + 8 |
                             -(*(int *)((int)param_1 + uVar3 * 0x70 + 0x90) == 0) & 0x20U,param_4);
        }
      }
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x400);
  }
  FUN_10001600((int)param_1);
  return local_4;
}


