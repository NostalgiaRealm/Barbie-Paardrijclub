
/* ==== FUN_00401edd @ 00401edd ==== 
 * signature: uint * __register FUN_00401edd(uint param_1)
 * body: 00401edd-00401edf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00401edd(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  while ((puVar1 = DAT_0040f468, puVar2 = DAT_0040f460, (int)DAT_0040f460[2] < (int)param_1 &&
         (uVar4 = DAT_0040f468[2], puVar2 = DAT_0040f468, (int)uVar4 < (int)param_1))) {
    DAT_0040f468[2] = param_1;
    puVar2 = puVar1;
    do {
      puVar2 = (uint *)puVar2[1];
    } while ((int)puVar2[2] < (int)param_1);
    DAT_0040f468[2] = uVar4;
    puVar1 = puVar2;
    if ((puVar2 != DAT_0040f468) ||
       (((int)param_1 < 0x1001 &&
        (puVar2 = (uint *)FUN_00401eb8(param_1), puVar1 = DAT_0040f468, puVar2 != (uint *)0x0))))
    break;
    uVar3 = FUN_00401e58(param_1);
    puVar2 = DAT_0040f470;
    if ((char)uVar3 == '\0') {
      return (uint *)0x0;
    }
    if ((int)param_1 <= DAT_0040f46c) {
      DAT_0040f46c = DAT_0040f46c - param_1;
      if (DAT_0040f46c < 0xc) {
        param_1 = param_1 + DAT_0040f46c;
        DAT_0040f46c = 0;
      }
      DAT_0040f470 = (uint *)((int)DAT_0040f470 + param_1);
      *puVar2 = param_1 | 2;
      _DAT_0040f3fc = _DAT_0040f3fc + 1;
      _DAT_0040f400 = _DAT_0040f400 + (param_1 - 4);
      return puVar2 + 1;
    }
  }
  DAT_0040f468 = puVar1;
  FUN_00401ac0((int *)puVar2);
  uVar4 = puVar2[2];
  if ((int)(uVar4 - param_1) < 0xc) {
    if (puVar2 == DAT_0040f468) {
      DAT_0040f468 = (uint *)puVar2[1];
    }
    *(uint *)((int)puVar2 + uVar4) = *(uint *)((int)puVar2 + uVar4) & 0xfffffffe;
  }
  else {
    FUN_00401d00((uint *)((int)puVar2 + param_1),uVar4 - param_1);
    uVar4 = param_1;
  }
  *puVar2 = uVar4 | 2;
  _DAT_0040f3fc = _DAT_0040f3fc + 1;
  _DAT_0040f400 = _DAT_0040f400 + (uVar4 - 4);
  return puVar2 + 1;
}


