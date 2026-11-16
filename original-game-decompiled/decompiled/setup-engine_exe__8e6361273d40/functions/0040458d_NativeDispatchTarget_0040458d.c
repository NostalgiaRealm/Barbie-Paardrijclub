
/* ==== NativeDispatchTarget_0040458d @ 0040458d ==== 
 * signature: undefined __register NativeDispatchTarget_0040458d(undefined1 param_1, undefined1 param_2)
 * body: 0040458d-004045ae
 * note: Independently verified entry; input bytes unchanged. Evidence: Native bounded table004043be
 */

/* Independently verified entry; input bytes unchanged. Evidence: Native bounded table004043be */

void NativeDispatchTarget_0040458d(undefined1 param_1,undefined1 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  int unaff_EBX;
  VARIANTARG *unaff_ESI;
  VARIANTARG *unaff_EDI;
  
  bVar4 = (byte)unaff_EBX;
  if (bVar4 < 2) {
    if ((bVar4 == 0) || (CONCAT11(param_2,param_1) != 0x707)) {
      FUN_00404485();
      (unaff_EDI->n1).n2.vt = 7;
      return;
    }
  }
  else if (3 < bVar4) {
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


