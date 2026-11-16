
/* ==== FUN_52221310 @ 52221310 ==== 
 * signature: undefined __cdecl FUN_52221310(int param_1)
 * body: 52221310-5222134b
 */

void __cdecl FUN_52221310(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = *(int **)(param_1 + 0x5c);
  iVar2 = *piVar1;
  while (iVar2 != 0) {
    puVar3 = (undefined4 *)*piVar1;
    if ((undefined4 *)puVar3[1] != (undefined4 *)0x0) {
      *(undefined4 *)puVar3[1] = *puVar3;
    }
    *(undefined4 *)*puVar3 = puVar3[1];
    puVar3[1] = 0;
    *puVar3 = 0;
    (*RLDDIFree)(puVar3);
    iVar2 = *piVar1;
  }
  return;
}


