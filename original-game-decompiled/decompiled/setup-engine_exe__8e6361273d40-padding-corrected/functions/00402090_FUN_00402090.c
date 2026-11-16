
/* ==== FUN_00402090 @ 00402090 ==== 
 * signature: uint * __register FUN_00402090(int param_1)
 * body: 00402090-00402203
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00402090(int param_1)

{
  uint *puVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  
  if (DAT_0047e415 == '\0') {
    cVar2 = FUN_004019d4();
    if (cVar2 == '\0') {
      puVar3 = (uint *)FUN_0040220b();
      return puVar3;
    }
  }
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (DAT_0047e032 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0047e41c);
  }
  puVar3 = DAT_0047e470;
  uVar5 = param_1 + 7U & 0xfffffffc;
  if ((int)uVar5 < 0xc) {
    uVar5 = 0xc;
  }
  if ((int)uVar5 < 0x1001) {
    uVar4 = uVar5;
    if ((int)uVar5 < 0) {
      uVar4 = uVar5 + 3;
    }
    puVar1 = *(uint **)(DAT_0047e474 + -0xc + ((int)uVar4 >> 2) * 4);
    if (puVar1 != (uint *)0x0) {
      *(uint *)((int)puVar1 + uVar5) = *(uint *)((int)puVar1 + uVar5) & 0xfffffffe;
      puVar3 = (uint *)puVar1[1];
      if (puVar1 == puVar3) {
        uVar4 = uVar5;
        if ((int)uVar5 < 0) {
          uVar4 = uVar5 + 3;
        }
        *(undefined4 *)(DAT_0047e474 + -0xc + ((int)uVar4 >> 2) * 4) = 0;
      }
      else {
        uVar4 = uVar5;
        if ((int)uVar5 < 0) {
          uVar4 = uVar5 + 3;
        }
        *(uint **)(DAT_0047e474 + -0xc + ((int)uVar4 >> 2) * 4) = puVar3;
        uVar4 = *puVar1;
        *(uint **)(uVar4 + 4) = puVar3;
        *puVar3 = uVar4;
      }
      *puVar1 = puVar1[2] | 2;
      _DAT_0047e3fc = _DAT_0047e3fc + 1;
      _DAT_0047e400 = _DAT_0047e400 + (uVar5 - 4);
      FUN_00403240();
      puVar3 = (uint *)FUN_0040220b();
      return puVar3;
    }
  }
  if ((int)uVar5 <= DAT_0047e46c) {
    DAT_0047e46c = DAT_0047e46c - uVar5;
    if (DAT_0047e46c < 0xc) {
      uVar5 = uVar5 + DAT_0047e46c;
      DAT_0047e46c = 0;
    }
    DAT_0047e470 = (uint *)((int)DAT_0047e470 + uVar5);
    *puVar3 = uVar5 | 2;
    _DAT_0047e3fc = _DAT_0047e3fc + 1;
    _DAT_0047e400 = _DAT_0047e400 + (uVar5 - 4);
    FUN_00403240();
    puVar3 = (uint *)FUN_0040220b();
    return puVar3;
  }
  FUN_00401f9c(uVar5);
  puVar3 = (uint *)0x0;
  *in_FS_OFFSET = uStack_24;
  if (DAT_0047e032 != '\0') {
    uStack_24 = 0x402203;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0047e41c);
  }
  return puVar3;
}


