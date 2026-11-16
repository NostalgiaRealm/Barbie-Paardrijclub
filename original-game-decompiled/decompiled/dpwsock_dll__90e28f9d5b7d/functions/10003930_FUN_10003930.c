
/* ==== FUN_10003930 @ 10003930 ==== 
 * signature: undefined4 __stdcall FUN_10003930(void * param_1, int param_2, int param_3)
 * body: 10003930-10003a91
 */

undefined4 FUN_10003930(void *param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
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
  uVar2 = FUN_10002550(param_1,param_2);
  uVar3 = FUN_10002550(param_1,param_3);
  if ((((uVar2 != 0xffffffff) && (*(int *)((int)param_1 + uVar2 * 0x70 + 0x90) != 1)) &&
      (uVar3 != 0xffffffff)) && (*(int *)((int)param_1 + uVar3 * 0x70 + 0x90) != 0)) {
    uVar5 = 0;
    piVar1 = *(int **)((int)param_1 + uVar2 * 0x70 + 0x9c);
    local_1c = *(int *)((int)param_1 + uVar3 * 0x70 + 0x40);
    piVar4 = piVar1;
    do {
      if (*piVar4 == local_1c) {
        local_20 = *(undefined4 *)((int)param_1 + uVar2 * 0x70 + 0x40);
        local_24 = 0x21;
        piVar1[uVar5] = 0;
        FUN_10001600((int)param_1);
        local_18 = 0x484b;
        local_16 = *(undefined2 *)((int)param_1 + 0x718e);
        local_e = 0xc;
        local_14 = 0;
        local_12 = 0;
        local_c = local_24;
        local_8 = local_20;
        local_4 = local_1c;
        if (*(int *)((int)param_1 + 8) != 0) {
          FUN_10002020(param_1,uVar2,&local_24,0xc);
          FUN_10002090(param_1,&local_18);
          return 0;
        }
        FUN_10002120(param_1,&local_18);
        return 0;
      }
      piVar4 = piVar4 + 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x100);
    FUN_10001600((int)param_1);
    return 0x88770096;
  }
  FUN_10001600((int)param_1);
  return 0x88770096;
}


