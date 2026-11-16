
/* ==== FUN_00439df0 @ 00439df0 ==== 
 * signature: undefined __fastcall FUN_00439df0(int param_1)
 * body: 00439df0-0043a036
 */

void __fastcall FUN_00439df0(int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  if (*(short *)(param_1 + 0x49c) == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x684) == 0) && (*(int *)(param_1 + 0x680) == 8)) {
    *(undefined2 *)(*(int *)(param_1 + 0x670) + 8) = 0;
    *(undefined4 *)(param_1 + 0x684) = 1;
    *(undefined2 *)(*(int *)(param_1 + 0x674) + 8) = 1;
    *(undefined4 *)(param_1 + 0x680) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x670 + *(int *)(param_1 + 0x684) * 4) + 0x14) =
         *(undefined4 *)(*(int *)(param_1 + 0x670) + 0x14);
    *(undefined4 *)(*(int *)(param_1 + 0x670 + *(int *)(param_1 + 0x684) * 4) + 0x18) =
         *(undefined4 *)(*(int *)(param_1 + 0x670) + 0x18);
  }
  else if ((*(int *)(param_1 + 0x684) == 1) && (*(int *)(param_1 + 0x680) == 0xb)) {
    *(undefined2 *)(*(int *)(param_1 + 0x674) + 8) = 0;
    *(undefined4 *)(param_1 + 0x684) = 2;
    *(undefined2 *)(*(int *)(param_1 + 0x678) + 8) = 1;
    *(undefined4 *)(param_1 + 0x680) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x670 + *(int *)(param_1 + 0x684) * 4) + 0x14) =
         *(undefined4 *)(*(int *)(param_1 + 0x674) + 0x14);
    *(undefined4 *)(*(int *)(param_1 + 0x670 + *(int *)(param_1 + 0x684) * 4) + 0x18) =
         *(undefined4 *)(*(int *)(param_1 + 0x674) + 0x18);
  }
  iVar1 = *(int *)(param_1 + 0x684);
  if ((iVar1 == 2) && (*(int *)(param_1 + 0x680) == 10)) {
    *(undefined2 *)(*(int *)(param_1 + 0x678) + 8) = 0;
    *(undefined2 *)(param_1 + 0x67c) = 0;
    *(undefined4 *)(param_1 + 0x680) = 0;
    return;
  }
  if (*(int *)(param_1 + 0x680) % 5 == 0) {
    if (0x15e < *(int *)(*(int *)(param_1 + 0x670 + iVar1 * 4) + 0x18)) {
      *(undefined4 *)(param_1 + 0x68c) = 0xffffffff;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x670 + iVar1 * 4) + 0x18);
    if (iVar1 < 0x32) {
      *(undefined4 *)(param_1 + 0x68c) = 1;
    }
    else {
      if (iVar1 < 0xfb) {
        uVar2 = FUN_007dde82();
        uVar2 = uVar2 & 0x80000001;
        bVar3 = uVar2 == 0;
        if ((int)uVar2 < 0) {
          bVar3 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (!bVar3) {
          *(undefined4 *)(param_1 + 0x68c) = 1;
          goto LAB_00439f8b;
        }
      }
      else {
        uVar2 = FUN_007dde82();
        if ((int)uVar2 % 3 == 0) {
          *(undefined4 *)(param_1 + 0x68c) = 1;
          goto LAB_00439f8b;
        }
      }
      *(undefined4 *)(param_1 + 0x68c) = 0xffffffff;
    }
  }
LAB_00439f8b:
  iVar1 = *(int *)(param_1 + 0x670 + *(int *)(param_1 + 0x684) * 4);
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + *(int *)(param_1 + 0x688) * 0x14;
  iVar1 = *(int *)(param_1 + 0x670 + *(int *)(param_1 + 0x684) * 4);
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + *(int *)(param_1 + 0x68c) * 0x14;
  iVar1 = *(int *)(param_1 + 0x670 + *(int *)(param_1 + 0x684) * 4);
  if (*(int *)(iVar1 + 0x14) < 0) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  else if (0x27a < *(int *)(iVar1 + 0x14)) {
    *(undefined4 *)(iVar1 + 0x14) = 0x27b;
  }
  iVar1 = *(int *)(param_1 + 0x670 + *(int *)(param_1 + 0x684) * 4);
  if (-1 < *(int *)(iVar1 + 0x18)) {
    if (0x1da < *(int *)(iVar1 + 0x18)) {
      *(undefined4 *)(iVar1 + 0x18) = 0x1db;
    }
    *(int *)(param_1 + 0x680) = *(int *)(param_1 + 0x680) + 1;
    return;
  }
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(int *)(param_1 + 0x680) = *(int *)(param_1 + 0x680) + 1;
  return;
}


