
/* ==== FUN_54446b90 @ 54446b90 ==== 
 * signature: undefined4 __cdecl FUN_54446b90(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 54446b90-54446c5b
 */

undefined4 __cdecl FUN_54446b90(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = *(int *)(param_1 + 4);
  if (param_4 == 0) {
    return 0x887600ff;
  }
  *(int *)(param_1 + 0x2be8) = param_4;
  if (*(int *)(param_4 + 0x50) < 1) {
    *(undefined4 *)(param_1 + 0x2be4) = 0;
    goto LAB_54446c27;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x2be0);
  piVar1 = (int *)(param_1 + 0x2be0);
  if (puVar4 == (undefined4 *)0x0) {
LAB_54446be2:
    puVar4 = (undefined4 *)FUN_54446c60();
    if (puVar4 == (undefined4 *)0x0) {
      return 0x8007000e;
    }
    iVar3 = *piVar1;
    puVar4[1] = iVar3;
    if (iVar3 != 0) {
      *(undefined4 **)*piVar1 = puVar4 + 1;
    }
    *piVar1 = (int)puVar4;
    *puVar4 = piVar1;
  }
  else {
    do {
      if ((float)puVar4[2] == *(float *)(param_4 + 0x50)) break;
      puVar4 = (undefined4 *)puVar4[1];
    } while (puVar4 != (undefined4 *)0x0);
    if (puVar4 == (undefined4 *)0x0) goto LAB_54446be2;
  }
  *(undefined4 **)(param_1 + 0x2be4) = puVar4;
LAB_54446c27:
  *(int *)(param_1 + 0x98) = param_4;
  if (*(int *)(iVar2 + 0x1c0) != *(int *)(param_4 + 0x54)) {
    *(undefined4 *)(iVar2 + 0x340) = 1;
    return 0;
  }
  *(undefined4 *)(iVar2 + 0x340) = 0;
  return 0;
}


