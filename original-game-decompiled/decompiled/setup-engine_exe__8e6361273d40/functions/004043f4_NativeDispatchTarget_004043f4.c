
/* ==== NativeDispatchTarget_004043f4 @ 004043f4 ==== 
 * signature: undefined __register NativeDispatchTarget_004043f4(void)
 * body: 004043f4-0040441c
 * note: Independently verified entry; input bytes unchanged. Evidence: Native bounded table004043be
 */

/* Independently verified entry; input bytes unchanged. Evidence: Native bounded table004043be */

void NativeDispatchTarget_004043f4(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_EBX;
  VARIANTARG *unaff_ESI;
  VARIANTARG *unaff_EDI;
  
  if ((char)unaff_EBX != '\x03') {
    uVar1 = FUN_0040404c(unaff_ESI);
    uVar2 = FUN_0040404c(unaff_EDI);
    uVar3 = (**(code **)(FUN_0040441d + unaff_EBX * 4))(uVar2,uVar1);
    FUN_004041e0(unaff_EDI,uVar3);
    return;
  }
  FUN_004040ec(unaff_ESI);
  FUN_004040ec(unaff_EDI);
  (**(code **)(DelphiKnownData_00404536 + unaff_EBX * 4))();
  FUN_00404218(unaff_EDI);
  return;
}


