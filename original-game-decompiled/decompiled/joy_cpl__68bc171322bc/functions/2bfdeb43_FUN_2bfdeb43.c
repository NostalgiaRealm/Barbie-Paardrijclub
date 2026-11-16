
/* ==== FUN_2bfdeb43 @ 2bfdeb43 ==== 
 * signature: int __cdecl FUN_2bfdeb43(SIZE_T param_1)
 * body: 2bfdeb43-2bfdeb74
 */

int __cdecl FUN_2bfdeb43(SIZE_T param_1)

{
  code *pcVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  int iVar3;
  
  pAVar2 = AfxGetModuleThreadState();
  pcVar1 = *(code **)(pAVar2 + 0x28);
  while( true ) {
    iVar3 = FUN_2bfd7650(param_1);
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


