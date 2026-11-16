
/* ==== FUN_1000bea0 @ 1000bea0 ==== 
 * signature: undefined __cdecl FUN_1000bea0(undefined1 * param_1, undefined1 * param_2, int param_3, undefined * param_4)
 * body: 1000bea0-1000befa
 */

void __cdecl FUN_1000bea0(undefined1 *param_1,undefined1 *param_2,int param_3,undefined *param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  for (; puVar2 = param_1, puVar1 = param_1, param_1 < param_2; param_2 = param_2 + -param_3) {
    while (puVar1 = puVar1 + param_3, puVar1 <= param_2) {
      iVar3 = (*(code *)param_4)(puVar1,puVar2);
      if (0 < iVar3) {
        puVar2 = puVar1;
      }
    }
    swap(puVar2,param_2,param_3);
  }
  return;
}


