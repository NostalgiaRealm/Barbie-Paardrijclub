
/* ==== TObject.Dispatch @ 00402cb4 ==== 
 * signature: undefined __register TObject.Dispatch(int * param_1, ushort * param_2)
 * body: 00402cb4-00402cd9
 * note: Independently verified entry; input bytes unchanged. Evidence: TObject.Dispatch
 */

/* Independently verified entry; input bytes unchanged. Evidence: TObject.Dispatch */

void TObject_Dispatch(int *param_1,ushort *param_2)

{
  ushort uVar1;
  undefined4 unaff_EBX;
  bool bVar2;
  
  uVar1 = *param_2;
  if ((uVar1 != 0) && (bVar2 = uVar1 == 0xc000, uVar1 < 0xc000)) {
    FUN_00402c58(*param_1);
    if (!bVar2) {
                    /* WARNING: Could not recover jumptable at 0x00402cd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar1))();
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00402cd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + -0x10))();
  return;
}


