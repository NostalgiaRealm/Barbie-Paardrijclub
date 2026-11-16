
/* ==== VariantOperationAlternative @ 004044ad ==== 
 * signature: undefined __register VariantOperationAlternative(char param_1, char param_2)
 * body: 004044ad-00404535
 * note: Independently verified entry; input bytes unchanged. Evidence: Original CMP BL,4 alternate path before indexed x87 operator call; not claimed exact original function boundary
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original CMP BL,4 alternate path
   before indexed x87 operator call; not claimed exact original function boundary */

void VariantOperationAlternative(char param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  int unaff_EBX;
  VARIANTARG *unaff_ESI;
  VARIANTARG *unaff_EDI;
  
  bVar4 = (byte)unaff_EBX;
  if (3 < bVar4) {
    uVar1 = FUN_0040404c(unaff_ESI);
    uVar2 = FUN_0040404c(unaff_EDI);
    uVar3 = (**(code **)(FUN_0040441d + unaff_EBX * 4))(uVar2,uVar1);
    FUN_004041e0(unaff_EDI,uVar3);
    return;
  }
  if (bVar4 < 2) {
    FUN_00404148(unaff_ESI);
    FUN_00404148(unaff_EDI);
    (**(code **)(DelphiKnownData_00404536 + unaff_EBX * 4))();
  }
  else if (param_2 == '\x04') {
    if (bVar4 == 3) {
      FUN_00404148(unaff_EDI);
      FUN_00404218(unaff_EDI);
      return;
    }
    if (param_1 != '\x04') {
      FUN_004040ec(unaff_EDI);
    }
  }
  else {
    FUN_004040ec(unaff_ESI);
    (**(code **)(DelphiKnownData_00404536 + unaff_EBX * 4))();
  }
  FUN_00404248(unaff_EDI);
  return;
}


