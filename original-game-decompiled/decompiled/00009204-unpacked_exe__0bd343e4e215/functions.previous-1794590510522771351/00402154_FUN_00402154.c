
/* ==== FUN_00402154 @ 00402154 ==== 
 * signature: undefined4 __register FUN_00402154(int param_1)
 * body: 00402154-004022e5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00402154(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  DAT_0040e418 = 0;
  if (DAT_0040e415 == '\0') {
    cVar2 = FUN_00401910();
    if (cVar2 == '\0') {
      DAT_0040e418 = 8;
      uVar3 = FUN_004022ed();
      return uVar3;
    }
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0040e032 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  puVar6 = (uint *)(param_1 + -4);
  uVar5 = *puVar6;
  if ((uVar5 & 2) == 0) {
    DAT_0040e418 = 9;
    goto LAB_004022bd;
  }
  _DAT_0040e3fc = _DAT_0040e3fc + -1;
  _DAT_0040e400 = _DAT_0040e400 - ((uVar5 & 0x7ffffffc) - 4);
  if ((uVar5 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + -8);
    if (((int)uVar1 < 0xc) || ((uVar1 & 0x80000003) != 0)) {
      DAT_0040e418 = 10;
      goto LAB_004022bd;
    }
    puVar6 = (uint *)((int)puVar6 - uVar1);
    if (uVar1 != puVar6[2]) {
      DAT_0040e418 = 10;
      goto LAB_004022bd;
    }
    uVar5 = uVar5 + uVar1;
    FUN_00401ab8((int *)puVar6);
  }
  uVar5 = uVar5 & 0x7ffffffc;
  puVar4 = (uint *)((int)puVar6 + uVar5);
  if (puVar4 == DAT_0040e470) {
    DAT_0040e470 = (uint *)((int)DAT_0040e470 - uVar5);
    DAT_0040e46c = DAT_0040e46c + uVar5;
    if (0x3c00 < DAT_0040e46c) {
      FUN_00401d78();
    }
    FUN_00402f34();
    uVar3 = FUN_004022ed();
    return uVar3;
  }
  if ((*puVar4 & 2) == 0) {
    if (((puVar4[1] == 0) || (*puVar4 == 0)) || ((int)puVar4[2] < 0xc)) {
      DAT_0040e418 = 0xb;
      goto LAB_004022bd;
    }
    uVar5 = uVar5 + puVar4[2];
    FUN_00401ab8((int *)puVar4);
  }
  else {
    if ((*puVar4 & 0x7ffffffc) < 4) {
      DAT_0040e418 = 0xb;
      goto LAB_004022bd;
    }
    *puVar4 = *puVar4 | 1;
  }
  FUN_00401cf8(puVar6,uVar5);
LAB_004022bd:
  uVar3 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_0040e032 != '\0') {
    uStack_20 = 0x4022e5;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  return uVar3;
}


