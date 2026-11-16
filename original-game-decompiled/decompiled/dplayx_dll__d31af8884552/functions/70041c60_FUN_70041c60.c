
/* ==== FUN_70041c60 @ 70041c60 ==== 
 * signature: undefined4 __cdecl FUN_70041c60(int param_1, undefined4 * param_2)
 * body: 70041c60-70041ca2
 */

undefined4 __cdecl FUN_70041c60(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_2[2];
  FUN_7004a920(param_1,param_2,1);
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)puVar3[0x12];
    if (puVar3[0xd] == iVar1) {
      FUN_7004a920(param_1,puVar3,1);
    }
  }
  return 0;
}


