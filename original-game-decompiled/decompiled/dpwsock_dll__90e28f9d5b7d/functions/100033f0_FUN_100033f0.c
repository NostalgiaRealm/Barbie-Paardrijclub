
/* ==== FUN_100033f0 @ 100033f0 ==== 
 * signature: undefined4 __stdcall FUN_100033f0(void * param_1, uint * param_2, uint * param_3, uint param_4, undefined4 * param_5, uint * param_6)
 * body: 100033f0-100034a8
 */

undefined4
FUN_100033f0(void *param_1,uint *param_2,uint *param_3,uint param_4,undefined4 *param_5,
            uint *param_6)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = true;
  FUN_100015f0((int)param_1);
  if ((param_4 & 2) != 0) {
    uVar2 = FUN_10002550(param_1,*param_3);
    if ((uVar2 == 0xffffffff) || (*(int *)(uVar2 * 0x70 + 0x90 + (int)param_1) == 0)) {
      bVar1 = false;
    }
  }
  if (((param_4 & 4) != 0) && (*param_2 != 0)) {
    uVar2 = FUN_10002550(param_1,*param_2);
    if ((uVar2 == 0xffffffff) || (*(int *)(uVar2 * 0x70 + 0x90 + (int)param_1) == 0)) {
      bVar1 = false;
    }
  }
  FUN_10001600((int)param_1);
  if (!bVar1) {
    return 0x88770096;
  }
  uVar3 = FUN_100051b0(param_5,param_6,param_3,param_2,param_4);
  return uVar3;
}


