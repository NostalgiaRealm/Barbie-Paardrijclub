
/* ==== FUN_00402151 @ 00402151 ==== 
 * signature: undefined __register FUN_00402151(int param_1)
 * body: 00402151-00402153
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402151(int param_1)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  DAT_0040e418 = 0;
  if (DAT_0040e415 == '\0') {
    cVar2 = FUN_00401910();
    if (cVar2 == '\0') {
      DAT_0040e418 = 8;
      FUN_004022ed();
      return;
    }
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0040e032 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  puVar5 = (uint *)(param_1 + -4);
  uVar4 = *puVar5;
  if ((uVar4 & 2) == 0) {
    DAT_0040e418 = 9;
    goto LAB_004022bd;
  }
  _DAT_0040e3fc = _DAT_0040e3fc + -1;
  _DAT_0040e400 = _DAT_0040e400 - ((uVar4 & 0x7ffffffc) - 4);
  if ((uVar4 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + -8);
    if (((int)uVar1 < 0xc) || ((uVar1 & 0x80000003) != 0)) {
      DAT_0040e418 = 10;
      goto LAB_004022bd;
    }
    puVar5 = (uint *)((int)puVar5 - uVar1);
    if (uVar1 != puVar5[2]) {
      DAT_0040e418 = 10;
      goto LAB_004022bd;
    }
    uVar4 = uVar4 + uVar1;
    FUN_00401ab8((int *)puVar5);
  }
  uVar4 = uVar4 & 0x7ffffffc;
  puVar3 = (uint *)((int)puVar5 + uVar4);
  if (puVar3 == DAT_0040e470) {
    DAT_0040e470 = (uint *)((int)DAT_0040e470 - uVar4);
    DAT_0040e46c = DAT_0040e46c + uVar4;
    if (0x3c00 < DAT_0040e46c) {
      FUN_00401d78();
    }
    FUN_00402f34();
    FUN_004022ed();
    return;
  }
  if ((*puVar3 & 2) == 0) {
    if (((puVar3[1] == 0) || (*puVar3 == 0)) || ((int)puVar3[2] < 0xc)) {
      DAT_0040e418 = 0xb;
      goto LAB_004022bd;
    }
    uVar4 = uVar4 + puVar3[2];
    FUN_00401ab8((int *)puVar3);
  }
  else {
    if ((*puVar3 & 0x7ffffffc) < 4) {
      DAT_0040e418 = 0xb;
      goto LAB_004022bd;
    }
    *puVar3 = *puVar3 | 1;
  }
  FUN_00401cf8(puVar5,uVar4);
LAB_004022bd:
  *in_FS_OFFSET = uStack_20;
  if (DAT_0040e032 != '\0') {
    uStack_20 = 0x4022e5;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  return;
}


