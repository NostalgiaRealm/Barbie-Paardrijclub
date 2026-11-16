
/* ==== FUN_0041ba64 @ 0041ba64 ==== 
 * signature: void * __cdecl FUN_0041ba64(size_t param_1)
 * body: 0041ba64-0041baa3
 */

void * __cdecl FUN_0041ba64(size_t param_1)

{
  void *pvVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  int iVar3;
  code *pcVar4;
  
  pcVar4 = (code *)0xffffffff;
  while( true ) {
    pvVar1 = _malloc(param_1);
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (pcVar4 == (code *)0xffffffff) {
      pAVar2 = AfxGetModuleThreadState();
      pcVar4 = *(code **)(pAVar2 + 0x28);
    }
    if (pcVar4 == (code *)0x0) break;
    iVar3 = (*pcVar4)(param_1);
    if (iVar3 == 0) {
      return (void *)0x0;
    }
  }
  return (void *)0x0;
}


