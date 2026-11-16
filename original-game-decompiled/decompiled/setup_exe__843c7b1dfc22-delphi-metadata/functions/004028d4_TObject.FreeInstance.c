
/* ==== TObject.FreeInstance @ 004028d4 ==== 
 * signature: undefined __register TObject.FreeInstance(int * param_1)
 * body: 004028d4-004028f6
 * note: Name source: TObject.FreeInstance,TObject.FreeInstance,Exception.FreeInstance,EAbort.FreeInstance,EInOutError.FreeInstance,EIntError.FreeInstance,EDivByZero.FreeInstance,ERangeError.FreeInstance,EIntOverflow.FreeInstance,EMathError.FreeInstance,EInvalidOp.FreeInstance,EZeroDivide.FreeInstance,EOverflow.FreeInstance,EUnderflow.FreeInstance,EInvalidPointer.FreeInstance,EInvalidCast.FreeInstance,EConvertError.FreeInstance,EAccessViolation.FreeInstance,EPrivilege.FreeInstance,EStackOverflow.FreeInstance,EControlC.FreeInstance,EVariantError.FreeInstance,EExternalException.FreeInstance,EZlibError.FreeInstance,EZlibDataError.FreeInstance,EZlibInternalError.FreeInstance
 */

/* Name source:
   TObject.FreeInstance,TObject.FreeInstance,Exception.FreeInstance,EAbort.FreeInstance,EInOutError.FreeInstance,EIntError.FreeInstance,EDivByZero.FreeInstance,ERangeError.FreeInstance,EIntOverflow.FreeInstance,EMathError.FreeInstance,EInvalidOp.FreeInstance,EZeroDivide.FreeInstance,EOverflow.FreeInstance,EUnderflow.FreeInstance,EInvalidPointer.FreeInstance,EInvalidCast.FreeInstance,EConvertError.FreeInstance,EAccessViolation.FreeInstance,EPrivilege.FreeInstance,EStackOverflow.FreeInstance,EControlC.FreeInstance,EVariantError.FreeInstance,EExternalException.FreeInstance,EZlibError.FreeInstance,EZlibDataError.FreeInstance,EZlibInternalError.FreeInstance
    */

void TObject_FreeInstance(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  do {
    piVar1 = (int *)(iVar2 + -0x30);
    iVar2 = *(int *)(iVar2 + -0x14);
    if (*piVar1 != 0) {
      FUN_0040355c((int)param_1,*piVar1);
    }
  } while (iVar2 != 0);
  FUN_004025ac((int)param_1);
  return;
}


