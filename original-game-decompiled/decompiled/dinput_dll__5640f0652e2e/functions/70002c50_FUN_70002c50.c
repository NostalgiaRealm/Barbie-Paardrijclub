
/* ==== FUN_70002c50 @ 70002c50 ==== 
 * signature: undefined __stdcall FUN_70002c50(int param_1, WPARAM param_2, int param_3)
 * body: 70002c50-70002d08
 */

void FUN_70002c50(int param_1,WPARAM param_2,int param_3)

{
  HHOOK hhk;
  int iVar1;
  int iVar2;
  int local_4;
  
  if ((param_1 == 0) && (*(int *)(param_3 + 8) == 6)) {
    FUN_70001050();
    iVar1 = DAT_70010404;
    local_4 = DAT_70010400;
    FUN_700082e0(&DAT_70010400);
    FUN_70001060();
    if (iVar1 != 0) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 4;
        FUN_70002fe0(*(int **)(local_4 + -4 + iVar2));
        FUN_70007660(*(int **)(local_4 + -4 + iVar2));
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_70007a40(0,&local_4);
    hhk = DAT_700103f4;
    FUN_70002bb0();
    CallNextHookEx(hhk,0,param_2,param_3);
    return;
  }
  CallNextHookEx(DAT_700103f4,param_1,param_2,param_3);
  return;
}


