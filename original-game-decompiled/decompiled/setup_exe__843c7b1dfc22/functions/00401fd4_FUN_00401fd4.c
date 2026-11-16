
/* ==== FUN_00401fd4 @ 00401fd4 ==== 
 * signature: uint * __register FUN_00401fd4(int param_1)
 * body: 00401fd4-00402147
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00401fd4(int param_1)

{
  uint *puVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  
  if (DAT_0040f415 == '\0') {
    cVar2 = FUN_00401918();
    if (cVar2 == '\0') {
      puVar3 = (uint *)FUN_0040214f();
      return puVar3;
    }
  }
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (DAT_0040f032 != '\0') {
    ImportThunk_00401274((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  puVar3 = DAT_0040f470;
  uVar5 = param_1 + 7U & 0xfffffffc;
  if ((int)uVar5 < 0xc) {
    uVar5 = 0xc;
  }
  if ((int)uVar5 < 0x1001) {
    uVar4 = uVar5;
    if ((int)uVar5 < 0) {
      uVar4 = uVar5 + 3;
    }
    puVar1 = *(uint **)(DAT_0040f474 + -0xc + ((int)uVar4 >> 2) * 4);
    if (puVar1 != (uint *)0x0) {
      *(uint *)((int)puVar1 + uVar5) = *(uint *)((int)puVar1 + uVar5) & 0xfffffffe;
      puVar3 = (uint *)puVar1[1];
      if (puVar1 == puVar3) {
        uVar4 = uVar5;
        if ((int)uVar5 < 0) {
          uVar4 = uVar5 + 3;
        }
        *(undefined4 *)(DAT_0040f474 + -0xc + ((int)uVar4 >> 2) * 4) = 0;
      }
      else {
        uVar4 = uVar5;
        if ((int)uVar5 < 0) {
          uVar4 = uVar5 + 3;
        }
        *(uint **)(DAT_0040f474 + -0xc + ((int)uVar4 >> 2) * 4) = puVar3;
        uVar4 = *puVar1;
        *(uint **)(uVar4 + 4) = puVar3;
        *puVar3 = uVar4;
      }
      *puVar1 = puVar1[2] | 2;
      _DAT_0040f3fc = _DAT_0040f3fc + 1;
      _DAT_0040f400 = _DAT_0040f400 + (uVar5 - 4);
      FUN_00402f38();
      puVar3 = (uint *)FUN_0040214f();
      return puVar3;
    }
  }
  if ((int)uVar5 <= DAT_0040f46c) {
    DAT_0040f46c = DAT_0040f46c - uVar5;
    if (DAT_0040f46c < 0xc) {
      uVar5 = uVar5 + DAT_0040f46c;
      DAT_0040f46c = 0;
    }
    DAT_0040f470 = (uint *)((int)DAT_0040f470 + uVar5);
    *puVar3 = uVar5 | 2;
    _DAT_0040f3fc = _DAT_0040f3fc + 1;
    _DAT_0040f400 = _DAT_0040f400 + (uVar5 - 4);
    FUN_00402f38();
    puVar3 = (uint *)FUN_0040214f();
    return puVar3;
  }
  FUN_00401ee0(uVar5);
  puVar3 = (uint *)0x0;
  *in_FS_OFFSET = uStack_24;
  if (DAT_0040f032 != '\0') {
    uStack_24 = 0x402147;
    ImportThunk_0040127c((LPCRITICAL_SECTION)&DAT_0040f41c);
  }
  return puVar3;
}


