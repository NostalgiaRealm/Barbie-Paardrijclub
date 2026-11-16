
/* ==== FUN_004046d0 @ 004046d0 ==== 
 * signature: uint __register FUN_004046d0(VARIANTARG * param_1, VARIANTARG * param_2)
 * body: 004046d0-00404722;00404743-004047cb
 */

uint FUN_004046d0(VARIANTARG *param_1,VARIANTARG *param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined2 extraout_var_00;
  undefined2 uVar4;
  undefined2 extraout_var_01;
  undefined3 extraout_var;
  uint uVar5;
  ushort uVar6;
  float10 in_ST0;
  float10 in_ST1;
  
  uVar3 = *(uint *)&param_1->n1 & 0xfff;
  uVar5 = *(uint *)&param_2->n1 & 0xfff;
  if (0x11 < uVar3) {
    if (uVar3 != 0x100) goto switchD_0040471c_caseD_0;
    uVar3 = 8;
  }
  if (0x11 < uVar5) {
    if (uVar5 != 0x100) goto switchD_0040471c_caseD_0;
    uVar5 = 8;
  }
  uVar3 = CONCAT31((int3)(uVar3 >> 8),(&switchD_004047ec::switchdataD_0047b01c)[uVar3]);
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(undefined1 *)
          (CONCAT31((int3)(uVar5 >> 8),(&switchD_004047ec::switchdataD_0047b01c)[uVar5]) + 0x47b030
          + uVar3 * 8)) {
  case 0:
switchD_0040471c_caseD_0:
    uVar3 = thunk_FUN_004026d0(uVar3);
    return uVar3;
  case 1:
    return uVar3;
  case 2:
    FUN_0040404c(param_2);
    uVar3 = FUN_0040404c(param_1);
    return uVar3;
  default:
    FUN_004040ec(param_1);
    FUN_004040ec(param_2);
    uVar4 = extraout_var_00;
    break;
  case 4:
    FUN_00404148(param_1);
    FUN_00404148(param_2);
    uVar4 = extraout_var_01;
    break;
  case 5:
    uVar3 = FUN_00404664(param_1,param_2);
    return uVar3;
  case 6:
    FUN_004040b8(param_2);
    bVar2 = FUN_004040b8(param_1);
    return CONCAT31(extraout_var,bVar2);
  }
  uVar6 = (ushort)(in_ST0 < in_ST1) << 8 | (ushort)(in_ST0 == in_ST1) << 0xe;
  uVar3 = CONCAT22(uVar4,(short)CONCAT31((int3)(CONCAT22(uVar4,uVar6) >> 8),(char)(uVar6 >> 8))) &
          0xffff4001;
  bVar1 = (char)uVar3 << 7;
  return CONCAT22((short)(uVar3 >> 0x10),CONCAT11((byte)(uVar3 >> 8) | bVar1,bVar1));
}


