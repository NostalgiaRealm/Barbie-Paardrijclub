
/* ==== FUN_56674090 @ 56674090 ==== 
 * signature: undefined __cdecl FUN_56674090(int param_1)
 * body: 56674090-566740be
 */

void __cdecl FUN_56674090(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (((*(uint *)(*(int *)(param_1 + 0x58) + 0x10) & 0x800) == 0) &&
     (piVar1 = *(int **)(param_1 + 0x28), (*(uint *)(piVar1[1] + 0x20) & 0x10) != 0)) {
    do {
      iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,2);
    } while (iVar2 == -0x7789fde4);
  }
  return;
}


