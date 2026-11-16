
/* ==== FUN_baab0330 @ baab0330 ==== 
 * signature: undefined __cdecl FUN_baab0330(undefined4 * param_1, int param_2)
 * body: baab0330-baab0394
 */

void __cdecl FUN_baab0330(undefined4 *param_1,int param_2)

{
  LPVOID pvVar1;
  int *piVar2;
  
  if ((param_1 != (undefined4 *)0x0) && (0 < param_2)) {
    do {
      pvVar1 = (LPVOID)*param_1;
      piVar2 = *(int **)((int)pvVar1 + 4);
      if (*(int *)(piVar2[1] + 0x14) == 2) {
        *(undefined4 *)(piVar2[1] + 0xc) = 0;
        *(undefined4 *)(piVar2[1] + 0x14) = 0;
      }
      param_1 = param_1 + 1;
      FUN_baabb780(piVar2);
      FUN_baab8570((int)piVar2);
      FUN_baac8b80(piVar2);
      FUN_baac8b80(pvVar1);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


