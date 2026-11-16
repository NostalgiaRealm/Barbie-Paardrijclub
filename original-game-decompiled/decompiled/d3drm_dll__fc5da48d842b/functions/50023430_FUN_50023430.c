
/* ==== FUN_50023430 @ 50023430 ==== 
 * signature: undefined4 __stdcall FUN_50023430(float param_1)
 * body: 50023430-50023582
 */

undefined4 FUN_50023430(float param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar2 = FUN_5003ace0(0,&local_14,&local_10);
  if (iVar2 != 0) {
    uVar3 = FUN_50013490();
    return uVar3;
  }
  iVar2 = 0;
  if (0 < local_14) {
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 4;
      iVar2 = iVar2 + 1;
      FUN_5003bfa0(*(int *)(local_10 + -4 + iVar6),param_1);
    } while (iVar2 < local_14);
  }
  FUN_50010ea0(local_10);
  iVar2 = FUN_500369b0(&local_8,&local_4);
  if (iVar2 != 0) {
    uVar3 = FUN_50013490();
    return uVar3;
  }
  local_18 = 0;
  if (0 < local_8) {
    local_1c = 0;
    do {
      iVar2 = *(int *)(local_4 + local_1c);
      iVar6 = FUN_50036490(iVar2,&local_c,&local_20);
      if (iVar6 != 0) {
        uVar3 = FUN_50013490();
        return uVar3;
      }
      iVar6 = 0;
      if (0 < local_c) {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 4;
          iVar6 = iVar6 + 1;
          FUN_50036e80(*(int *)(local_20 + -4 + iVar5));
          iVar1 = *(int *)(local_20 + -4 + iVar5);
          iVar4 = FUN_50037560(iVar1);
          iVar4 = FUN_5003b470(iVar4);
          FUN_50037990(iVar1,iVar4);
        } while (iVar6 < local_c);
      }
      FUN_50028060(iVar2);
      FUN_50010ea0(local_20);
      local_1c = local_1c + 4;
      local_18 = local_18 + 1;
    } while (local_18 < local_8);
  }
  FUN_50010ea0(local_4);
  return 0;
}


