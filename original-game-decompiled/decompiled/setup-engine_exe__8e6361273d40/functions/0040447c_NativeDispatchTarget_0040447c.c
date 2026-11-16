
/* ==== NativeDispatchTarget_0040447c @ 0040447c ==== 
 * signature: undefined NativeDispatchTarget_0040447c(void)
 * body: 0040447c-00404484
 * note: Independently verified entry; input bytes unchanged. Evidence: Native bounded table004043be
 */

/* Independently verified entry; input bytes unchanged. Evidence: Native bounded table004043be */

void NativeDispatchTarget_0040447c(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_EBX;
  VARIANTARG *unaff_ESI;
  VARIANTARG *unaff_EDI;
  
  if ((byte)unaff_EBX < 4) {
    FUN_004040ec(unaff_ESI);
    FUN_004040ec(unaff_EDI);
    (**(code **)(DelphiKnownData_00404536 + unaff_EBX * 4))();
    FUN_00404218(unaff_EDI);
    return;
  }
  uVar1 = FUN_0040404c(unaff_ESI);
  uVar2 = FUN_0040404c(unaff_EDI);
  uVar3 = (**(code **)(FUN_0040441d + unaff_EBX * 4))(uVar2,uVar1);
  FUN_004041e0(unaff_EDI,uVar3);
  return;
}


