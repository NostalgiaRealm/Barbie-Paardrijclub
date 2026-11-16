
/* ==== FUN_70057a30 @ 70057a30 ==== 
 * signature: undefined4 __cdecl FUN_70057a30(int param_1, undefined4 * param_2, uint param_3, uint param_4)
 * body: 70057a30-70057aeb
 */

undefined4 __cdecl FUN_70057a30(int param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if ((param_4 & 1) == 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x14);
    uVar2 = *(uint *)(param_1 + 0x18);
  }
  else {
    puVar1 = *(undefined4 **)(param_1 + 0x1c);
    uVar2 = *(uint *)(param_1 + 0x20);
  }
  if (param_3 == 0) {
    param_3 = 0;
    if (uVar2 != 0) {
      FUN_70057c00(puVar1);
      puVar1 = (undefined4 *)0x0;
      param_3 = 0;
    }
  }
  else {
    if (uVar2 == 0) {
      puVar1 = (undefined4 *)FUN_70057b90(param_3);
      if (puVar1 == (undefined4 *)0x0) {
        return 0x8007000e;
      }
    }
    else if ((uVar2 != param_3) &&
            (puVar1 = (undefined4 *)FUN_70057bc0(puVar1,param_3), puVar1 == (undefined4 *)0x0)) {
      return 0x8007000e;
    }
    puVar3 = puVar1;
    for (uVar2 = param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 1;
    }
    for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
  }
  if ((param_4 & 1) == 0) {
    *(undefined4 **)(param_1 + 0x14) = puVar1;
    *(uint *)(param_1 + 0x18) = param_3;
    return 0;
  }
  *(undefined4 **)(param_1 + 0x1c) = puVar1;
  *(uint *)(param_1 + 0x20) = param_3;
  return 0;
}


