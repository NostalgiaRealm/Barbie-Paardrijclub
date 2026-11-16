
/* ==== FUN_00405ace @ 00405ace ==== 
 * signature: undefined __stdcall FUN_00405ace(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 00405ace-00405b1c
 */

void FUN_00405ace(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x405af6,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}


