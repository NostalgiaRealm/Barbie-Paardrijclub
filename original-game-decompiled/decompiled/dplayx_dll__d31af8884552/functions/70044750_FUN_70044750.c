
/* ==== FUN_70044750 @ 70044750 ==== 
 * signature: undefined __cdecl FUN_70044750(int param_1, int * param_2, int param_3, int param_4)
 * body: 70044750-700447d7
 */

void __cdecl FUN_70044750(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_3) {
    do {
      if (*(char *)*param_2 == '-') {
        *param_2 = (int)((char *)*param_2 + 1);
      }
      if (param_4 == 1) {
        iVar1 = FUN_70044710((char *)(*param_2 + 1));
        iVar2 = FUN_70044710((char *)*param_2);
        *(char *)((param_3 - iVar3) + -1 + param_1) = (char)iVar1 + (char)iVar2 * '\x10';
      }
      else {
        iVar1 = FUN_70044710((char *)(*param_2 + 1));
        iVar2 = FUN_70044710((char *)*param_2);
        *(char *)(param_1 + iVar3) = (char)iVar1 + (char)iVar2 * '\x10';
      }
      iVar3 = iVar3 + 1;
      *param_2 = *param_2 + 2;
    } while (iVar3 < param_3);
  }
  return;
}


