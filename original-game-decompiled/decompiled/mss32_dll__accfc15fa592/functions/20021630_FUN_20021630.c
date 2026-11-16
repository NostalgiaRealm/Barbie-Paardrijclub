
/* ==== FUN_20021630 @ 20021630 ==== 
 * signature: undefined __fastcall FUN_20021630(int param_1, int param_2, uint param_3)
 * body: 20021630-2002166b
 */

void __fastcall FUN_20021630(int param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_200215a0(param_1);
  }
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      puVar1 = (undefined1 *)(param_2 + uVar2);
      uVar2 = uVar2 + 1;
      FUN_20020ca0(*puVar1,(int *)(param_1 + 0x84ac));
    } while (uVar2 < param_3);
  }
  return;
}


