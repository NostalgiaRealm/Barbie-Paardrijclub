
/* ==== FUN_007dda3b @ 007dda3b ==== 
 * signature: undefined __stdcall FUN_007dda3b(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 007dda3b-007dda89
 */

void FUN_007dda3b(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x7dda63,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}


