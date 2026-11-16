
/* ==== FUN_004ac590 @ 004ac590 ==== 
 * signature: undefined __cdecl FUN_004ac590(int param_1, int param_2, int * param_3)
 * body: 004ac590-004ac5e7
 */

void __cdecl FUN_004ac590(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  while (param_1 != param_2) {
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 == DAT_00829494) {
      iVar2 = *(int *)(param_1 + 4);
      if (param_1 == *(int *)(iVar2 + 0xc)) {
        do {
          param_1 = iVar2;
          iVar2 = *(int *)(param_1 + 4);
        } while (param_1 == *(int *)(iVar2 + 0xc));
      }
      if (*(int *)(param_1 + 0xc) != iVar2) {
        param_1 = iVar2;
      }
    }
    else {
      for (iVar1 = *(int *)(iVar2 + 8); param_1 = iVar2, iVar1 != DAT_00829494;
          iVar1 = *(int *)(iVar1 + 8)) {
        iVar2 = iVar1;
      }
    }
    *param_3 = *param_3 + 1;
  }
  return;
}


