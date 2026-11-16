
/* ==== FUN_52227c90 @ 52227c90 ==== 
 * signature: undefined4 __cdecl FUN_52227c90(int param_1, int param_2)
 * body: 52227c90-52227d32
 */

undefined4 __cdecl FUN_52227c90(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_2 == 0) {
    return 1;
  }
  puVar2 = (undefined4 *)(param_2 + 8);
  puVar4 = (undefined4 *)(param_1 + 8);
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  *(int *)(param_1 + 0x58) = param_2;
  if (*(int *)(param_2 + 0x4c) < 1) {
    *(undefined4 *)(param_1 + 0x6080) = 0;
    return 0;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x607c);
  piVar1 = (int *)(param_1 + 0x607c);
  if (puVar2 != (undefined4 *)0x0) {
    do {
      if ((float)puVar2[2] == *(float *)(param_2 + 0x4c)) break;
      puVar2 = (undefined4 *)puVar2[1];
    } while (puVar2 != (undefined4 *)0x0);
    if (puVar2 != (undefined4 *)0x0) goto LAB_52227d17;
  }
  puVar2 = (undefined4 *)FUN_522279f0();
  if (puVar2 == (undefined4 *)0x0) {
    return 1;
  }
  iVar3 = *piVar1;
  puVar2[1] = iVar3;
  if (iVar3 != 0) {
    *(undefined4 **)*piVar1 = puVar2 + 1;
  }
  *piVar1 = (int)puVar2;
  *puVar2 = piVar1;
LAB_52227d17:
  *(undefined4 **)(param_1 + 0x6080) = puVar2;
  return 0;
}


