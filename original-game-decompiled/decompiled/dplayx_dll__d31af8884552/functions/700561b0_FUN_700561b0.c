
/* ==== FUN_700561b0 @ 700561b0 ==== 
 * signature: undefined4 __cdecl FUN_700561b0(int param_1)
 * body: 700561b0-70056251
 */

undefined4 __cdecl FUN_700561b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(param_1 + 0xc) & 0xfffffffe;
  *(uint *)(param_1 + 0xc) = uVar3;
  if (*(int *)(param_1 + 0x48) == 0) {
    return 0;
  }
  *(uint *)(param_1 + 0xc) = uVar3 | 0x10;
  piVar2 = *(int **)(param_1 + 0x44);
  while (piVar2 != (int *)0x0) {
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
    iVar4 = FUN_70056120(param_1,piVar2);
    if (-1 < iVar4) {
      FUN_70053f20(*(int *)(param_1 + 4),(uint *)*piVar2,piVar2[1],(undefined4 *)piVar2[2],piVar2[6]
                  );
    }
    piVar1 = (int *)piVar2[5];
    if ((LPVOID)*piVar2 != (LPVOID)0x0) {
      FUN_70057c00((LPVOID)*piVar2);
    }
    if ((LPVOID)piVar2[2] != (LPVOID)0x0) {
      FUN_70057c00((LPVOID)piVar2[2]);
    }
    FUN_70057c00(piVar2);
    piVar2 = piVar1;
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffffffef;
  return 0;
}


