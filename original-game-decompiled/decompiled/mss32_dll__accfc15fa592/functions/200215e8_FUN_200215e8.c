
/* ==== FUN_200215e8 @ 200215e8 ==== 
 * signature: undefined __fastcall FUN_200215e8(int param_1, int param_2)
 * body: 200215e8-200215ef
 */

void __fastcall FUN_200215e8(int param_1,int param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_200215a0(param_1);
  }
  uVar2 = 0;
  if (*(int *)(param_2 + 0x618) != 0) {
    do {
      puVar1 = (undefined1 *)(param_2 + 0x18 + uVar2);
      uVar2 = uVar2 + 1;
      FUN_20020ca0(*puVar1,(int *)(param_1 + 0x84ac));
    } while (uVar2 < *(uint *)(param_2 + 0x618));
  }
  return;
}


