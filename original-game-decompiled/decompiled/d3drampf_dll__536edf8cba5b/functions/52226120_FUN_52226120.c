
/* ==== FUN_52226120 @ 52226120 ==== 
 * signature: undefined __cdecl FUN_52226120(int param_1, undefined4 * param_2, int param_3, undefined4 param_4)
 * body: 52226120-5222615e
 */

void __cdecl FUN_52226120(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_54 [19];
  undefined4 local_8;
  
  puVar1 = local_54;
  for (iVar2 = 0x15; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_54[1] = param_4;
  local_8 = *param_2;
  FUN_52226080(param_1,param_3,(int)local_54);
  return;
}


