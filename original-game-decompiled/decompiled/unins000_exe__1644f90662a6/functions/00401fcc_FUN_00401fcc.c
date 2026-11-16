
/* ==== FUN_00401fcc @ 00401fcc ==== 
 * signature: uint * __register FUN_00401fcc(int param_1)
 * body: 00401fcc-0040213f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00401fcc(int param_1)

{
  uint *puVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  
  if (DAT_0040e415 == '\0') {
    cVar2 = FUN_00401910();
    if (cVar2 == '\0') {
      puVar3 = (uint *)FUN_00402147();
      return puVar3;
    }
  }
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (DAT_0040e032 != '\0') {
    ImportThunk_0040126c((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  puVar3 = DAT_0040e470;
  uVar5 = param_1 + 7U & 0xfffffffc;
  if ((int)uVar5 < 0xc) {
    uVar5 = 0xc;
  }
  if ((int)uVar5 < 0x1001) {
    uVar4 = uVar5;
    if ((int)uVar5 < 0) {
      uVar4 = uVar5 + 3;
    }
    puVar1 = *(uint **)(DAT_0040e474 + -0xc + ((int)uVar4 >> 2) * 4);
    if (puVar1 != (uint *)0x0) {
      *(uint *)((int)puVar1 + uVar5) = *(uint *)((int)puVar1 + uVar5) & 0xfffffffe;
      puVar3 = (uint *)puVar1[1];
      if (puVar1 == puVar3) {
        uVar4 = uVar5;
        if ((int)uVar5 < 0) {
          uVar4 = uVar5 + 3;
        }
        *(undefined4 *)(DAT_0040e474 + -0xc + ((int)uVar4 >> 2) * 4) = 0;
      }
      else {
        uVar4 = uVar5;
        if ((int)uVar5 < 0) {
          uVar4 = uVar5 + 3;
        }
        *(uint **)(DAT_0040e474 + -0xc + ((int)uVar4 >> 2) * 4) = puVar3;
        uVar4 = *puVar1;
        *(uint **)(uVar4 + 4) = puVar3;
        *puVar3 = uVar4;
      }
      *puVar1 = puVar1[2] | 2;
      _DAT_0040e3fc = _DAT_0040e3fc + 1;
      _DAT_0040e400 = _DAT_0040e400 + (uVar5 - 4);
      FUN_00402f34();
      puVar3 = (uint *)FUN_00402147();
      return puVar3;
    }
  }
  if ((int)uVar5 <= DAT_0040e46c) {
    DAT_0040e46c = DAT_0040e46c - uVar5;
    if (DAT_0040e46c < 0xc) {
      uVar5 = uVar5 + DAT_0040e46c;
      DAT_0040e46c = 0;
    }
    DAT_0040e470 = (uint *)((int)DAT_0040e470 + uVar5);
    *puVar3 = uVar5 | 2;
    _DAT_0040e3fc = _DAT_0040e3fc + 1;
    _DAT_0040e400 = _DAT_0040e400 + (uVar5 - 4);
    FUN_00402f34();
    puVar3 = (uint *)FUN_00402147();
    return puVar3;
  }
  FUN_00401ed8(uVar5);
  puVar3 = (uint *)0x0;
  *in_FS_OFFSET = uStack_24;
  if (DAT_0040e032 != '\0') {
    uStack_24 = 0x40213f;
    ImportThunk_00401274((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  return puVar3;
}


