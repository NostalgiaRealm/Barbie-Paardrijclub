
/* ==== FUN_54446dd0 @ 54446dd0 ==== 
 * signature: undefined __cdecl FUN_54446dd0(int * param_1)
 * body: 54446dd0-54446e4b
 */

void __cdecl FUN_54446dd0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0xfb;
  piVar4 = param_1;
  do {
    for (iVar1 = *piVar4; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (*(code **)(iVar1 + 0xc) != (code *)0x0) {
        (**(code **)(iVar1 + 0xc))(*(undefined4 *)(iVar1 + 0x10));
      }
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar2 = (undefined4 *)param_1[0xfe];
  while (puVar2 != (undefined4 *)0x0) {
    if ((undefined4 *)puVar2[1] != (undefined4 *)0x0) {
      *(undefined4 *)puVar2[1] = *puVar2;
    }
    *(undefined4 *)*puVar2 = puVar2[1];
    puVar2[1] = 0;
    *puVar2 = 0;
    (**(code **)RLDDIFree_exref)(puVar2);
    puVar2 = (undefined4 *)param_1[0xfe];
  }
  (**(code **)RLDDIFree_exref)(param_1);
  return;
}


