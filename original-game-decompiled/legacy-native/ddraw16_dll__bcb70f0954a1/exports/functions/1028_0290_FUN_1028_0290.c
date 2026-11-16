
/* ==== FUN_1028_0290 @ 1028:0290 ==== 
 * signature: undefined __cdecl16far FUN_1028_0290(void)
 * body: 1028:0290-1028:02d8
 */

void __cdecl16far FUN_1028_0290(int param_1,code *param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((DAT_1060_08e0 != (int *)0x0) && (*DAT_1060_08e0 != 0)) {
    iVar1 = 0;
    do {
      if (*(int *)((int)DAT_1060_08e0 + iVar1 + 2) == param_1) {
        (*param_2)();
      }
      iVar1 = iVar1 + 4;
    } while (*(int *)(iVar1 + (int)DAT_1060_08e0) != 0);
  }
  return;
}


