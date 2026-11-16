
/* ==== FUN_004a9270 @ 004a9270 ==== 
 * signature: undefined __fastcall FUN_004a9270(int * param_1)
 * body: 004a9270-004a92c3
 */

void __fastcall FUN_004a9270(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0xc);
  if (iVar2 == DAT_00829494) {
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar1 == *(int *)(iVar2 + 0xc)) {
      do {
        *param_1 = iVar2;
        iVar2 = *(int *)(iVar2 + 4);
      } while (*param_1 == *(int *)(iVar2 + 0xc));
    }
    if (*(int *)(*param_1 + 0xc) != iVar2) {
      *param_1 = iVar2;
    }
  }
  else {
    *param_1 = iVar2;
    if (*(int *)(iVar2 + 8) != DAT_00829494) {
      do {
        iVar1 = *(int *)(*param_1 + 8);
        *param_1 = iVar1;
      } while (*(int *)(iVar1 + 8) != DAT_00829494);
      return;
    }
  }
  return;
}


