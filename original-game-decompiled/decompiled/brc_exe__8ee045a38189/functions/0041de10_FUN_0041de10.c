
/* ==== FUN_0041de10 @ 0041de10 ==== 
 * signature: undefined __fastcall FUN_0041de10(int param_1)
 * body: 0041de10-0041e00e
 */

void __fastcall FUN_0041de10(int param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  uVar1 = FUN_007dde82();
  uVar1 = uVar1 & 0x80000001;
  bVar3 = uVar1 == 0;
  if ((int)uVar1 < 0) {
    bVar3 = (uVar1 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (!bVar3) {
    uVar1 = FUN_007dde82();
    uVar1 = uVar1 & 0x80000001;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x1b8) + 0x280);
    uVar1 = (uint)(uVar1 != 0);
    if ((iVar2 == 1) && (uVar1 == 0)) {
      uVar1 = 1;
    }
    else if (((iVar2 == 0) && (uVar1 == 1)) || (uVar1 == 0)) {
      FUN_004068c0(*(void **)(param_1 + 0xd8),0,0x3415);
      return;
    }
    FUN_004068c0(*(void **)(param_1 + 0xd8),uVar1,0x3416);
    return;
  }
  uVar1 = FUN_007dde82();
  iVar2 = (int)uVar1 % 3;
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x1b8);
    if (*(int *)(iVar2 + 0x34c) == 0) {
      FUN_004068c0(*(void **)(param_1 + 0xd8),0,0x3417);
      return;
    }
    if (*(int *)(iVar2 + 0x348) == 0) {
      FUN_004068c0(*(void **)(param_1 + 0xd8),1,0x3419);
      return;
    }
    if (*(int *)(iVar2 + 0x350) == 0) {
      FUN_004068c0(*(void **)(param_1 + 0xd8),1,0x3418);
      return;
    }
LAB_0041df68:
    FUN_004068c0(*(void **)(param_1 + 0xd8),0,0x3417);
    return;
  }
  if (iVar2 != 1) {
    if (iVar2 != 2) {
      FUN_004068c0(*(void **)(param_1 + 0xd8),param_1,param_1);
      return;
    }
    iVar2 = *(int *)(param_1 + 0x1b8);
    if (*(int *)(iVar2 + 0x350) == 0) {
      FUN_004068c0(*(void **)(param_1 + 0xd8),1,0x3418);
      return;
    }
    if (*(int *)(iVar2 + 0x34c) == 0) {
      FUN_004068c0(*(void **)(param_1 + 0xd8),0,0x3417);
      return;
    }
    if (*(int *)(iVar2 + 0x348) == 0) {
      FUN_004068c0(*(void **)(param_1 + 0xd8),1,0x3419);
      return;
    }
LAB_0041df49:
    FUN_004068c0(*(void **)(param_1 + 0xd8),1,0x3418);
    return;
  }
  iVar2 = *(int *)(param_1 + 0x1b8);
  if (*(int *)(iVar2 + 0x348) != 0) {
    if (*(int *)(iVar2 + 0x350) == 0) goto LAB_0041df49;
    if (*(int *)(iVar2 + 0x34c) == 0) goto LAB_0041df68;
  }
  FUN_004068c0(*(void **)(param_1 + 0xd8),1,0x3419);
  return;
}


