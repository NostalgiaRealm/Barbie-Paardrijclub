
/* ==== FUN_00402215 @ 00402215 ==== 
 * signature: undefined __register FUN_00402215(int param_1)
 * body: 00402215-00402217
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402215(int param_1)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  DAT_0047e418 = 0;
  if (DAT_0047e415 == '\0') {
    cVar2 = FUN_004019d4();
    if (cVar2 == '\0') {
      DAT_0047e418 = 8;
      FUN_004023b1();
      return;
    }
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0047e032 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0047e41c);
  }
  puVar5 = (uint *)(param_1 + -4);
  uVar4 = *puVar5;
  if ((uVar4 & 2) == 0) {
    DAT_0047e418 = 9;
    goto LAB_00402381;
  }
  _DAT_0047e3fc = _DAT_0047e3fc + -1;
  _DAT_0047e400 = _DAT_0047e400 - ((uVar4 & 0x7ffffffc) - 4);
  if ((uVar4 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + -8);
    if (((int)uVar1 < 0xc) || ((uVar1 & 0x80000003) != 0)) {
      DAT_0047e418 = 10;
      goto LAB_00402381;
    }
    puVar5 = (uint *)((int)puVar5 - uVar1);
    if (uVar1 != puVar5[2]) {
      DAT_0047e418 = 10;
      goto LAB_00402381;
    }
    uVar4 = uVar4 + uVar1;
    FUN_00401b7c((int *)puVar5);
  }
  uVar4 = uVar4 & 0x7ffffffc;
  puVar3 = (uint *)((int)puVar5 + uVar4);
  if (puVar3 == DAT_0047e470) {
    DAT_0047e470 = (uint *)((int)DAT_0047e470 - uVar4);
    DAT_0047e46c = DAT_0047e46c + uVar4;
    if (0x3c00 < DAT_0047e46c) {
      FUN_00401e3c();
    }
    FUN_00403240();
    FUN_004023b1();
    return;
  }
  if ((*puVar3 & 2) == 0) {
    if (((puVar3[1] == 0) || (*puVar3 == 0)) || ((int)puVar3[2] < 0xc)) {
      DAT_0047e418 = 0xb;
      goto LAB_00402381;
    }
    uVar4 = uVar4 + puVar3[2];
    FUN_00401b7c((int *)puVar3);
  }
  else {
    if ((*puVar3 & 0x7ffffffc) < 4) {
      DAT_0047e418 = 0xb;
      goto LAB_00402381;
    }
    *puVar3 = *puVar3 | 1;
  }
  FUN_00401dbc(puVar5,uVar4);
LAB_00402381:
  *in_FS_OFFSET = uStack_20;
  if (DAT_0047e032 != '\0') {
    uStack_20 = 0x4023a9;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0047e41c);
  }
  return;
}


