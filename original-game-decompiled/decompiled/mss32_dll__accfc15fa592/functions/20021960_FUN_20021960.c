
/* ==== FUN_20021960 @ 20021960 ==== 
 * signature: undefined4 __fastcall FUN_20021960(int param_1, int param_2)
 * body: 20021960-200219c5
 */

undefined4 __fastcall FUN_20021960(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(char *)(uVar1 + 0x14 + param_1) == -1) {
      FUN_200215f0(param_1,param_2);
      FUN_20020ca0(0,(int *)(param_1 + 0x84ac));
      *(undefined1 *)(uVar1 + 0x14 + param_1) = *(undefined1 *)(param_2 + 0x620);
      *(undefined1 *)(uVar1 + 0x34 + param_1) = *(undefined1 *)(param_2 + 0x19);
      *(undefined4 *)(param_1 + 0x54 + uVar1 * 4) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(param_1 + 0xd4 + uVar1 * 4) = *(undefined4 *)(param_1 + 0x84bc);
      return 0;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x20);
  return 1;
}


