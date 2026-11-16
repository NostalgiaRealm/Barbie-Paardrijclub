
/* ==== TObject.NewInstance @ 004028ac ==== 
 * signature: int * __register TObject.NewInstance(int param_1)
 * body: 004028ac-004028d1
 * note: Name source: TObject.NewInstance,TObject.NewInstance,Exception.NewInstance,EAbort.NewInstance,EOutOfMemory.NewInstance,EInOutError.NewInstance,EIntError.NewInstance,EDivByZero.NewInstance,ERangeError.NewInstance,EIntOverflow.NewInstance,EMathError.NewInstance,EInvalidOp.NewInstance,EZeroDivide.NewInstance,EOverflow.NewInstance,EUnderflow.NewInstance,EInvalidPointer.NewInstance,EInvalidCast.NewInstance,EConvertError.NewInstance,EAccessViolation.NewInstance,EPrivilege.NewInstance,EStackOverflow.NewInstance,EControlC.NewInstance,EVariantError.NewInstance,EExternalException.NewInstance,EZlibError.NewInstance,EZlibDataError.NewInstance,EZlibInternalError.NewInstance
 */

/* Name source:
   TObject.NewInstance,TObject.NewInstance,Exception.NewInstance,EAbort.NewInstance,EOutOfMemory.NewInstance,EInOutError.NewInstance,EIntError.NewInstance,EDivByZero.NewInstance,ERangeError.NewInstance,EIntOverflow.NewInstance,EMathError.NewInstance,EInvalidOp.NewInstance,EZeroDivide.NewInstance,EOverflow.NewInstance,EUnderflow.NewInstance,EInvalidPointer.NewInstance,EInvalidCast.NewInstance,EConvertError.NewInstance,EAccessViolation.NewInstance,EPrivilege.NewInstance,EStackOverflow.NewInstance,EControlC.NewInstance,EVariantError.NewInstance,EExternalException.NewInstance,EZlibError.NewInstance,EZlibDataError.NewInstance,EZlibInternalError.NewInstance
    */

int * TObject_NewInstance(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  byte bVar5;
  
  bVar5 = 0;
  piVar1 = (int *)FUN_00402594(*(int *)(param_1 + -0x18));
  *piVar1 = param_1;
  uVar3 = *(uint *)(param_1 + -0x18);
  uVar2 = uVar3 >> 2;
  piVar4 = piVar1 + (uint)bVar5 * -2 + 1;
  while (uVar2 = uVar2 - 1, uVar2 != 0) {
    *piVar4 = 0;
    piVar4 = piVar4 + (uint)bVar5 * -2 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)piVar4 = 0;
    piVar4 = (int *)((int)piVar4 + (uint)bVar5 * -2 + 1);
  }
  return piVar1;
}


