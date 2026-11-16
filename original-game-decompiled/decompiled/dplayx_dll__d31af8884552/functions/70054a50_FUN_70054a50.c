
/* ==== FUN_70054a50 @ 70054a50 ==== 
 * signature: int __cdecl FUN_70054a50(int param_1, int param_2, int param_3)
 * body: 70054a50-70054a9a
 */

int __cdecl FUN_70054a50(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = param_1;
  if (0 < param_2) {
    do {
      if (param_3 == 0) {
        if ((*(uint *)(param_1 + 4) & 0x20) == 0) {
          iVar1 = FUN_70054a30(param_1);
          iVar2 = iVar2 + iVar1;
        }
        param_1 = *(int *)(param_1 + 0x50);
      }
      else {
        iVar1 = FUN_700549f0(iVar3);
        iVar2 = iVar2 + iVar1;
        iVar3 = *(int *)(iVar3 + 0x48);
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return iVar2;
}


