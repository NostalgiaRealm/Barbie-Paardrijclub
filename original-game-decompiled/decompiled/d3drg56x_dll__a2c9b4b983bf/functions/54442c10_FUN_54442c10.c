
/* ==== FUN_54442c10 @ 54442c10 ==== 
 * signature: undefined4 __cdecl FUN_54442c10(int param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 54442c10-54442cc5
 */

undefined4 __cdecl FUN_54442c10(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar2 = (undefined4 *)FUN_54446e80(*(int *)(param_1 + 0x60ac),param_4);
  if (puVar2 == (undefined4 *)0x0) {
    return 0x887600ff;
  }
  puVar3 = puVar2;
  puVar5 = (undefined4 *)(param_1 + 0x28);
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  if ((int)puVar2[0x11] < 1) {
    *(undefined4 *)(param_1 + 0x60a8) = 0;
    goto LAB_54442cb9;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x60a4);
  piVar1 = (int *)(param_1 + 0x60a4);
  if (puVar3 == (undefined4 *)0x0) {
LAB_54442c77:
    puVar3 = (undefined4 *)FUN_54442cd0();
    if (puVar3 == (undefined4 *)0x0) {
      return 0x80004005;
    }
    iVar4 = *piVar1;
    puVar3[1] = iVar4;
    if (iVar4 != 0) {
      *(undefined4 **)*piVar1 = puVar3 + 1;
    }
    *piVar1 = (int)puVar3;
    *puVar3 = piVar1;
  }
  else {
    do {
      if ((float)puVar3[2] == (float)puVar2[0x11]) break;
      puVar3 = (undefined4 *)puVar3[1];
    } while (puVar3 != (undefined4 *)0x0);
    if (puVar3 == (undefined4 *)0x0) goto LAB_54442c77;
  }
  *(undefined4 **)(param_1 + 0x60a8) = puVar3;
LAB_54442cb9:
  *(uint *)(param_1 + 0x98) = param_4;
  return 0;
}


