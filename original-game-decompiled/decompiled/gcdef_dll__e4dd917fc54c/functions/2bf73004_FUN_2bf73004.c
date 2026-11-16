
/* ==== FUN_2bf73004 @ 2bf73004 ==== 
 * signature: int __cdecl FUN_2bf73004(SIZE_T param_1)
 * body: 2bf73004-2bf73035
 */

int __cdecl FUN_2bf73004(SIZE_T param_1)

{
  code *pcVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  int iVar3;
  
  pAVar2 = AfxGetModuleThreadState();
  pcVar1 = *(code **)(pAVar2 + 0x28);
  while( true ) {
    iVar3 = FUN_2bf68bd0(param_1);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (pcVar1 == (code *)0x0) break;
    iVar3 = (*pcVar1)(param_1);
    if (iVar3 == 0) {
      return 0;
    }
  }
  return 0;
}


