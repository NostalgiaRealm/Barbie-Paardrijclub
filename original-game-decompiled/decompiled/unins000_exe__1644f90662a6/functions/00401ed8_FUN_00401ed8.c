
/* ==== FUN_00401ed8 @ 00401ed8 ==== 
 * signature: uint * __register FUN_00401ed8(uint param_1)
 * body: 00401ed8-00401fcb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00401ed8(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  while ((puVar1 = DAT_0040e468, puVar2 = DAT_0040e460, (int)DAT_0040e460[2] < (int)param_1 &&
         (uVar4 = DAT_0040e468[2], puVar2 = DAT_0040e468, (int)uVar4 < (int)param_1))) {
    DAT_0040e468[2] = param_1;
    puVar2 = puVar1;
    do {
      puVar2 = (uint *)puVar2[1];
    } while ((int)puVar2[2] < (int)param_1);
    DAT_0040e468[2] = uVar4;
    puVar1 = puVar2;
    if ((puVar2 != DAT_0040e468) ||
       (((int)param_1 < 0x1001 &&
        (puVar2 = (uint *)FUN_00401eb0(param_1), puVar1 = DAT_0040e468, puVar2 != (uint *)0x0))))
    break;
    uVar3 = FUN_00401e50(param_1);
    puVar2 = DAT_0040e470;
    if ((char)uVar3 == '\0') {
      return (uint *)0x0;
    }
    if ((int)param_1 <= DAT_0040e46c) {
      DAT_0040e46c = DAT_0040e46c - param_1;
      if (DAT_0040e46c < 0xc) {
        param_1 = param_1 + DAT_0040e46c;
        DAT_0040e46c = 0;
      }
      DAT_0040e470 = (uint *)((int)DAT_0040e470 + param_1);
      *puVar2 = param_1 | 2;
      _DAT_0040e3fc = _DAT_0040e3fc + 1;
      _DAT_0040e400 = _DAT_0040e400 + (param_1 - 4);
      return puVar2 + 1;
    }
  }
  DAT_0040e468 = puVar1;
  FUN_00401ab8((int *)puVar2);
  uVar4 = puVar2[2];
  if ((int)(uVar4 - param_1) < 0xc) {
    if (puVar2 == DAT_0040e468) {
      DAT_0040e468 = (uint *)puVar2[1];
    }
    *(uint *)((int)puVar2 + uVar4) = *(uint *)((int)puVar2 + uVar4) & 0xfffffffe;
  }
  else {
    FUN_00401cf8((uint *)((int)puVar2 + param_1),uVar4 - param_1);
    uVar4 = param_1;
  }
  *puVar2 = uVar4 | 2;
  _DAT_0040e3fc = _DAT_0040e3fc + 1;
  _DAT_0040e400 = _DAT_0040e400 + (uVar4 - 4);
  return puVar2 + 1;
}


