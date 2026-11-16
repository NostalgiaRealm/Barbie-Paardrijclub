
/* ==== TObject.FreeInstance @ 004028b4 ==== 
 * signature: undefined __register TObject.FreeInstance(int * param_1)
 * body: 004028b4-004028d6
 * note: Name source: TObject.FreeInstance,TObject.FreeInstance,Exception.FreeInstance,EAbort.FreeInstance,EInOutError.FreeInstance,EIntError.FreeInstance,EDivByZero.FreeInstance,ERangeError.FreeInstance,EIntOverflow.FreeInstance,EMathError.FreeInstance,EInvalidOp.FreeInstance,EZeroDivide.FreeInstance,EOverflow.FreeInstance,EUnderflow.FreeInstance,EInvalidPointer.FreeInstance,EInvalidCast.FreeInstance,EConvertError.FreeInstance,EAccessViolation.FreeInstance,EPrivilege.FreeInstance,EStackOverflow.FreeInstance,EControlC.FreeInstance,EVariantError.FreeInstance,EExternalException.FreeInstance,TSimpleStringList.FreeInstance,TUninstallLog.FreeInstance,TExtUninstallLog.FreeInstance
 */

/* Name source:
   TObject.FreeInstance,TObject.FreeInstance,Exception.FreeInstance,EAbort.FreeInstance,EInOutError.FreeInstance,EIntError.FreeInstance,EDivByZero.FreeInstance,ERangeError.FreeInstance,EIntOverflow.FreeInstance,EMathError.FreeInstance,EInvalidOp.FreeInstance,EZeroDivide.FreeInstance,EOverflow.FreeInstance,EUnderflow.FreeInstance,EInvalidPointer.FreeInstance,EInvalidCast.FreeInstance,EConvertError.FreeInstance,EAccessViolation.FreeInstance,EPrivilege.FreeInstance,EStackOverflow.FreeInstance,EControlC.FreeInstance,EVariantError.FreeInstance,EExternalException.FreeInstance,TSimpleStringList.FreeInstance,TUninstallLog.FreeInstance,TExtUninstallLog.FreeInstance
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
      FUN_004037c0((int)param_1,*piVar1);
    }
  } while (iVar2 != 0);
  FUN_004025a4((int)param_1);
  return;
}


