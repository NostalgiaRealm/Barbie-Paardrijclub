
/* ==== FUN_70056260 @ 70056260 ==== 
 * signature: undefined4 __cdecl FUN_70056260(int param_1, int param_2, undefined4 * param_3, uint param_4, uint param_5)
 * body: 70056260-70056339
 */

undefined4 __cdecl
FUN_70056260(int param_1,int param_2,undefined4 *param_3,uint param_4,uint param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (param_2 == 0) {
    puVar1 = *(undefined4 **)(param_1 + 0xb8);
    uVar2 = *(uint *)(param_1 + 0xbc);
  }
  else if ((param_5 & 1) == 0) {
    puVar1 = *(undefined4 **)(param_2 + 0x24);
    uVar2 = *(uint *)(param_2 + 0x28);
  }
  else {
    puVar1 = *(undefined4 **)(param_2 + 0x2c);
    uVar2 = *(uint *)(param_2 + 0x30);
  }
  if (param_4 == 0) {
    param_4 = 0;
    if (uVar2 != 0) {
      FUN_70057c00(puVar1);
      puVar1 = (undefined4 *)0x0;
      param_4 = 0;
    }
  }
  else {
    if (uVar2 == 0) {
      puVar1 = (undefined4 *)FUN_70057b90(param_4);
      if (puVar1 == (undefined4 *)0x0) {
        return 0x8007000e;
      }
    }
    else if ((uVar2 != param_4) &&
            (puVar1 = (undefined4 *)FUN_70057bc0(puVar1,param_4), puVar1 == (undefined4 *)0x0)) {
      return 0x8007000e;
    }
    puVar3 = puVar1;
    for (uVar2 = param_4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
    for (uVar2 = param_4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)param_3;
      param_3 = (undefined4 *)((int)param_3 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
  }
  if (param_2 == 0) {
    *(undefined4 **)(param_1 + 0xb8) = puVar1;
    *(uint *)(param_1 + 0xbc) = param_4;
    return 0;
  }
  if ((param_5 & 1) == 0) {
    *(undefined4 **)(param_2 + 0x24) = puVar1;
    *(uint *)(param_2 + 0x28) = param_4;
    return 0;
  }
  *(undefined4 **)(param_2 + 0x2c) = puVar1;
  *(uint *)(param_2 + 0x30) = param_4;
  return 0;
}


