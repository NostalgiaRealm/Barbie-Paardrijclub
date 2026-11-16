
/* ==== FUN_00434f34 @ 00434f34 ==== 
 * signature: undefined __register FUN_00434f34(VARIANTARG * param_1, ULONG param_2, int * param_3)
 * body: 00434f34-00434f7d;00434fa9-00434ffd
 */

void FUN_00434f34(VARIANTARG *param_1,ULONG param_2,int *param_3)

{
  int iVar1;
  ULONG extraout_EDX;
  undefined3 uVar2;
  
  if (*(char *)(param_2 + 0xc) == '\r') {
    param_2 = (param_1->n1).decVal.Hi32;
    param_1 = *(VARIANTARG **)&param_1->n1;
    if ((param_1 == (VARIANTARG *)0x0) || (param_2 == 0)) {
      iVar1 = FUN_00409288(0x406710,CONCAT31((int3)(param_2 >> 8),1),
                           (undefined4 *)(DelphiKnownData_00434ffe + 10));
      FUN_004031a0(iVar1);
      param_2 = extraout_EDX;
    }
  }
  uVar2 = (undefined3)(param_2 >> 8);
  switch(*(undefined1 *)(param_2 + 0xc)) {
  default:
    iVar1 = FUN_00409288(0x406710,CONCAT31(uVar2,1),(undefined4 *)(DelphiKnownData_00434ffe + 10));
    FUN_004031a0(iVar1);
    return;
  case 1:
    FUN_00403594(param_3,CONCAT31(uVar2,*(undefined1 *)&param_1->n1));
    return;
  case 10:
    FUN_00403518(param_3,*(int *)&param_1->n1);
    return;
  case 0xe:
    FUN_004035b0(param_3,*(char **)&param_1->n1);
    return;
  case 0x10:
    FUN_004041a4(param_3,param_1);
    return;
  case 0x12:
    FUN_00403594(param_3,CONCAT31(uVar2,*(undefined1 *)&param_1->n1));
    return;
  }
}


