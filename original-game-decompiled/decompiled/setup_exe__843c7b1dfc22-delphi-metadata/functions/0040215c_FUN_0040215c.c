
/* ==== FUN_0040215c @ 0040215c ==== 
 * signature: undefined4 __register FUN_0040215c(int param_1)
 * body: 0040215c-004022ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040215c(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  DAT_0040f418 = 0;
  if (DAT_0040f415 == '\0') {
    cVar2 = FUN_00401918();
    if (cVar2 == '\0') {
      DAT_0040f418 = 8;
      uVar3 = FUN_004022f5();
      return uVar3;
    }
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0040f032 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  puVar6 = (uint *)(param_1 + -4);
  uVar5 = *puVar6;
  if ((uVar5 & 2) == 0) {
    DAT_0040f418 = 9;
    goto LAB_004022c5;
  }
  _DAT_0040f3fc = _DAT_0040f3fc + -1;
  _DAT_0040f400 = _DAT_0040f400 - ((uVar5 & 0x7ffffffc) - 4);
  if ((uVar5 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + -8);
    if (((int)uVar1 < 0xc) || ((uVar1 & 0x80000003) != 0)) {
      DAT_0040f418 = 10;
      goto LAB_004022c5;
    }
    puVar6 = (uint *)((int)puVar6 - uVar1);
    if (uVar1 != puVar6[2]) {
      DAT_0040f418 = 10;
      goto LAB_004022c5;
    }
    uVar5 = uVar5 + uVar1;
    FUN_00401ac0((int *)puVar6);
  }
  uVar5 = uVar5 & 0x7ffffffc;
  puVar4 = (uint *)((int)puVar6 + uVar5);
  if (puVar4 == DAT_0040f470) {
    DAT_0040f470 = (uint *)((int)DAT_0040f470 - uVar5);
    DAT_0040f46c = DAT_0040f46c + uVar5;
    if (0x3c00 < DAT_0040f46c) {
      FUN_00401d80();
    }
    FUN_00402f38();
    uVar3 = FUN_004022f5();
    return uVar3;
  }
  if ((*puVar4 & 2) == 0) {
    if (((puVar4[1] == 0) || (*puVar4 == 0)) || ((int)puVar4[2] < 0xc)) {
      DAT_0040f418 = 0xb;
      goto LAB_004022c5;
    }
    uVar5 = uVar5 + puVar4[2];
    FUN_00401ac0((int *)puVar4);
  }
  else {
    if ((*puVar4 & 0x7ffffffc) < 4) {
      DAT_0040f418 = 0xb;
      goto LAB_004022c5;
    }
    *puVar4 = *puVar4 | 1;
  }
  FUN_00401d00(puVar6,uVar5);
LAB_004022c5:
  uVar3 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_0040f032 != '\0') {
    uStack_20 = 0x4022ed;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  return uVar3;
}


