
/* ==== FUN_500284f0 @ 500284f0 ==== 
 * signature: undefined __cdecl FUN_500284f0(int param_1)
 * body: 500284f0-5002854f
 */

void __cdecl FUN_500284f0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int local_4;
  
  local_4 = 0x11;
  piVar5 = (int *)(param_1 + 0x110);
  do {
    iVar3 = *piVar5;
    while (iVar3 != 0) {
      iVar1 = *(int *)(iVar3 + 4);
      puVar2 = *(undefined4 **)(iVar3 + 0x28);
      while (puVar4 = puVar2, iVar3 = iVar1, puVar4 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)puVar4[1];
        if (puVar4[10] == 0) {
          FUN_500268b0(puVar4);
        }
      }
    }
    piVar5 = piVar5 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return;
}


