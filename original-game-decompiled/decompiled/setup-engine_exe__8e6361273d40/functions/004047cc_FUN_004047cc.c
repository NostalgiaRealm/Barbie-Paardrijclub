
/* ==== FUN_004047cc @ 004047cc ==== 
 * signature: undefined __register FUN_004047cc(VARIANTARG * param_1)
 * body: 004047cc-004047f2;00404813-0040484a
 */

void FUN_004047cc(VARIANTARG *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)&param_1->n1 & 0xfff;
  if ((0x11 < uVar1) && (uVar1 != 0x100)) {
switchD_004047ec_caseD_0:
    thunk_FUN_004026d0((uint)param_1);
    return;
  }
  switch(uVar1) {
  case 0:
  case 9:
  case 10:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    goto switchD_004047ec_caseD_0;
  case 1:
    return;
  case 2:
  case 3:
  case 0xb:
  case 0x11:
    uVar1 = FUN_0040404c(param_1);
    FUN_004041e0(param_1,-uVar1);
    return;
  default:
    FUN_004040ec(param_1);
    FUN_00404218(param_1);
    return;
  case 6:
    (param_1->n1).n2.n3 =
         (_union_2685)(longlong)ROUND(-(float10)*(longlong *)((int)&param_1->n1 + 8));
    return;
  case 7:
    *(double *)((int)&param_1->n1 + 8) = -*(double *)((int)&param_1->n1 + 8);
    return;
  }
}


