
/* ==== TObject.Dispatch @ 004029a8 ==== 
 * signature: undefined __register TObject.Dispatch(int * param_1, ushort * param_2)
 * body: 004029a8-004029cd
 * note: Name source: TObject.Dispatch
 */

/* Name source: TObject.Dispatch */

void TObject_Dispatch(int *param_1,ushort *param_2)

{
  ushort uVar1;
  undefined4 unaff_EBX;
  bool bVar2;
  
  uVar1 = *param_2;
  if ((uVar1 != 0) && (bVar2 = uVar1 == 0xc000, uVar1 < 0xc000)) {
    FUN_00402964(*param_1);
    if (!bVar2) {
                    /* WARNING: Could not recover jumptable at 0x004029c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar1))();
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x004029cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + -0x10))();
  return;
}


