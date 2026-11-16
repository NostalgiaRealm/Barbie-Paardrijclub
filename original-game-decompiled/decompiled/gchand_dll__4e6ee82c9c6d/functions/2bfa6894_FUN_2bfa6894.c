
/* ==== FUN_2bfa6894 @ 2bfa6894 ==== 
 * signature: int __cdecl FUN_2bfa6894(SIZE_T param_1)
 * body: 2bfa6894-2bfa68c5
 */

int __cdecl FUN_2bfa6894(SIZE_T param_1)

{
  code *pcVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  int iVar3;
  
  pAVar2 = AfxGetModuleThreadState();
  pcVar1 = *(code **)(pAVar2 + 0x28);
  while( true ) {
    iVar3 = FUN_2bfa2510(param_1);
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


