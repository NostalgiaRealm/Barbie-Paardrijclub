
/* ==== FUN_50014a00 @ 50014a00 ==== 
 * signature: undefined __cdecl FUN_50014a00(int param_1, int param_2, int * param_3)
 * body: 50014a00-50014a9b
 */

void __cdecl FUN_50014a00(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if (param_2 == 0) {
    piVar4 = (int *)(param_1 + 0xac);
    for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar4 = *param_3;
      param_3 = param_3 + 1;
      piVar4 = piVar4 + 1;
    }
  }
  else if (param_2 == 1) {
    FUN_50011440((int *)(param_1 + 0xac),param_3,(int *)(param_1 + 0xac));
  }
  else if (param_2 == 2) {
    FUN_50011440((int *)(param_1 + 0xac),(int *)(param_1 + 0xac),param_3);
  }
  *(undefined1 *)(param_1 + 0xa8) = 1;
  if (*(char *)(param_1 + 0xa9) != '\0') {
    puVar2 = (undefined4 *)(param_1 + 0xac);
    puVar3 = (undefined4 *)(param_1 + 0x134);
    for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined4 *)(param_1 + 0x1c8) = 0;
  }
  return;
}


