
/* ==== NativeDispatchTarget_00404552 @ 00404552 ==== 
 * signature: undefined __register NativeDispatchTarget_00404552(void)
 * body: 00404552-00404563
 * note: Independently verified entry; input bytes unchanged. Evidence: Native bounded table004043be
 */

/* Independently verified entry; input bytes unchanged. Evidence: Native bounded table004043be */

void NativeDispatchTarget_00404552(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_EBX;
  VARIANTARG *unaff_ESI;
  VARIANTARG *unaff_EDI;
  
  if ((byte)unaff_EBX == 0) {
    FUN_004042f4(unaff_EDI,unaff_ESI);
    return;
  }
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


