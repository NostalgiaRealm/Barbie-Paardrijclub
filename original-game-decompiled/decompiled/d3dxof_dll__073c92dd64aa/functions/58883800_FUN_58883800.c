
/* ==== FUN_58883800 @ 58883800 ==== 
 * signature: undefined __cdecl FUN_58883800(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 58883800-5888384f
 */

void __cdecl FUN_58883800(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 == param_1[1]) {
      iVar2 = FUN_58885a40(param_1 + 2,(param_1[3] + param_1[1]) * 8);
      if (iVar2 != 0) {
        return;
      }
      param_1[1] = param_1[1] + param_1[3];
    }
    iVar2 = *param_1;
    iVar1 = param_1[2];
    *(undefined4 *)(iVar1 + 4 + iVar2 * 8) = param_3;
    *(undefined4 *)(iVar1 + iVar2 * 8) = param_2;
    *param_1 = *param_1 + 1;
  }
  return;
}


