
/* ==== NativeDispatchTarget_00404564 @ 00404564 ==== 
 * signature: undefined __register NativeDispatchTarget_00404564(void)
 * body: 00404564-0040458c
 * note: Independently verified entry; input bytes unchanged. Evidence: Native bounded table004043be
 */

/* Independently verified entry; input bytes unchanged. Evidence: Native bounded table004043be */

void NativeDispatchTarget_00404564(void)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined3 extraout_var;
  int unaff_EBX;
  VARIANTARG *unaff_ESI;
  VARIANTARG *unaff_EDI;
  
  if (7 < (byte)unaff_EBX) {
    bVar1 = FUN_004040b8(unaff_ESI);
    bVar2 = FUN_004040b8(unaff_EDI);
    cVar3 = (**(code **)(FUN_0040441d + unaff_EBX * 4))(bVar2,CONCAT31(extraout_var,bVar1) & 0xffff)
    ;
    FUN_004041f8(unaff_EDI,cVar3);
    return;
  }
  if ((byte)unaff_EBX < 4) {
    FUN_004040ec(unaff_ESI);
    FUN_004040ec(unaff_EDI);
    (**(code **)(DelphiKnownData_00404536 + unaff_EBX * 4))();
    FUN_00404218(unaff_EDI);
    return;
  }
  uVar4 = FUN_0040404c(unaff_ESI);
  uVar5 = FUN_0040404c(unaff_EDI);
  uVar6 = (**(code **)(FUN_0040441d + unaff_EBX * 4))(uVar5,uVar4);
  FUN_004041e0(unaff_EDI,uVar6);
  return;
}


