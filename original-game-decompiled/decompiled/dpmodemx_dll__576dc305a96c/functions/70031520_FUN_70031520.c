
/* ==== FUN_70031520 @ 70031520 ==== 
 * signature: undefined4 __stdcall FUN_70031520(int param_1)
 * body: 70031520-700315be
 */

undefined4 FUN_70031520(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uStack_4;
  
  piVar2 = (int *)FUN_70031050(*(int **)(param_1 + 0xc));
  if (piVar2 == (int *)0x0) {
    return 0x80004002;
  }
  puVar1 = *(uint **)(param_1 + 4);
  if (*puVar1 < 0x28) {
    return 0x8877001e;
  }
  *puVar1 = 0x28;
  puVar1[2] = 0xfff7;
  puVar1[8] = 8;
  puVar1[1] = 0;
  puVar1[6] = 0xfa;
  puVar1[9] = 0x9c4;
  iVar3 = (**(code **)(*piVar2 + 0x60))(*piVar2);
  if (iVar3 != 0) {
    iVar3 = (**(code **)(*piVar2 + 0x5c))(*piVar2,&uStack_4);
    if (-1 < iVar3) {
      puVar1[5] = uStack_4 / 100;
    }
  }
  return 0;
}


