
/* ==== FUN_baac5520 @ baac5520 ==== 
 * signature: undefined __cdecl FUN_baac5520(int param_1, int param_2, int param_3)
 * body: baac5520-baac5574
 */

void __cdecl FUN_baac5520(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x5c0);
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)puVar2[2];
    if ((((int *)puVar2[1])[0x27] == param_2) && ((param_3 == 0 || (*(int *)puVar2[1] == param_3))))
    {
      for (iVar3 = puVar2[3]; iVar3 != 0; iVar3 = iVar3 + -1) {
        FUN_baac2630(puVar2);
        puVar1 = *(undefined4 **)(param_1 + 0x5c0);
      }
    }
  }
  return;
}


