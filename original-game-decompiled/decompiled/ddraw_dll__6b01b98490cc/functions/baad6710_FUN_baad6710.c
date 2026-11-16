
/* ==== FUN_baad6710 @ baad6710 ==== 
 * signature: undefined __cdecl FUN_baad6710(undefined4 * param_1, int param_2, undefined4 * param_3, int param_4, int param_5, int param_6)
 * body: baad6710-baad6769
 */

void __cdecl
FUN_baad6710(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,int param_5,int param_6
            )

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = param_3 + param_4 * param_6;
  for (; param_3 != puVar1; param_3 = param_3 + param_4) {
    puVar3 = param_1;
    for (puVar4 = param_3; puVar4 != param_3 + param_5; puVar4 = puVar4 + 1) {
      uVar2 = *puVar3;
      puVar3 = puVar3 + 1;
      *puVar4 = uVar2;
    }
    param_1 = param_1 + param_2;
  }
  return;
}


