
/* ==== FUN_10003790 @ 10003790 ==== 
 * signature: undefined4 __stdcall FUN_10003790(void * param_1, int param_2, int param_3)
 * body: 10003790-1000392f
 */

undefined4 FUN_10003790(void *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_e;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  FUN_100015f0((int)param_1);
  uVar1 = FUN_10002550(param_1,param_2);
  uVar2 = FUN_10002550(param_1,param_3);
  if ((((uVar1 != 0xffffffff) && (*(int *)((int)param_1 + uVar1 * 0x70 + 0x90) != 1)) &&
      (uVar2 != 0xffffffff)) && (*(int *)((int)param_1 + uVar2 * 0x70 + 0x90) != 0)) {
    uVar3 = 0;
    piVar4 = *(int **)((int)param_1 + uVar1 * 0x70 + 0x9c);
    local_1c = *(int *)((int)param_1 + uVar2 * 0x70 + 0x40);
    piVar5 = piVar4;
    do {
      if (*piVar5 == local_1c) {
        FUN_10001600((int)param_1);
        return 0x88770096;
      }
      piVar5 = piVar5 + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    uVar3 = 0;
    do {
      if (*piVar4 == 0) {
        local_20 = *(undefined4 *)((int)param_1 + uVar1 * 0x70 + 0x40);
        local_24 = 7;
        FUN_10001600((int)param_1);
        local_18 = 0x484b;
        local_16 = *(undefined2 *)((int)param_1 + 0x718e);
        local_14 = 0;
        local_12 = 0;
        local_e = 0xc;
        local_c = local_24;
        local_8 = local_20;
        local_4 = local_1c;
        if (*(int *)((int)param_1 + 8) != 0) {
          *(undefined4 *)(*(int *)((int)param_1 + uVar1 * 0x70 + 0x9c) + uVar3 * 4) =
               *(undefined4 *)((int)param_1 + uVar2 * 0x70 + 0x40);
          FUN_10002020(param_1,uVar1,&local_24,0xc);
          FUN_10002090(param_1,&local_18);
          return 0;
        }
        FUN_10002120(param_1,&local_18);
        return 0;
      }
      piVar4 = piVar4 + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    FUN_10001600((int)param_1);
    return 0x80004005;
  }
  FUN_10001600((int)param_1);
  return 0x88770096;
}


