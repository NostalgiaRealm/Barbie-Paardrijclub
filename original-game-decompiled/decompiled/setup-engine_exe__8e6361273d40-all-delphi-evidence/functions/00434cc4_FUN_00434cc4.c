
/* ==== FUN_00434cc4 @ 00434cc4 ==== 
 * signature: undefined __register FUN_00434cc4(VARIANTARG * param_1, ULONG param_2)
 * body: 00434cc4-00434d11;00434d5b-00434e36
 */

void FUN_00434cc4(VARIANTARG *param_1,ULONG param_2)

{
  int iVar1;
  ULONG extraout_EDX;
  
  if (*(char *)(param_2 + 0xc) == '\r') {
    param_2 = (param_1->n1).decVal.Hi32;
    param_1 = *(VARIANTARG **)&param_1->n1;
    if ((param_1 == (VARIANTARG *)0x0) || (param_2 == 0)) {
      iVar1 = FUN_00409288(0x406710,CONCAT31((int3)(param_2 >> 8),1),
                           (undefined4 *)(DelphiKnownData_00434e38 + 8));
      FUN_004031a0(iVar1);
      param_2 = extraout_EDX;
    }
  }
  switch(*(undefined1 *)(param_2 + 0xc)) {
  default:
    iVar1 = FUN_00409288(0x406710,CONCAT31((int3)(param_2 >> 8),1),
                         (undefined4 *)(DelphiKnownData_00434e38 + 8));
    FUN_004031a0(iVar1);
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
  case 0x15:
    break;
  case 6:
    break;
  case 7:
    break;
  case 8:
    break;
  case 9:
    break;
  case 0x10:
    FUN_00404148(param_1);
    break;
  case 0x18:
  }
  return;
}


