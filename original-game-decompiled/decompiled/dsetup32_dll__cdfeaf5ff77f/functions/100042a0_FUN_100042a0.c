
/* ==== FUN_100042a0 @ 100042a0 ==== 
 * signature: undefined __cdecl FUN_100042a0(int param_1, int param_2, uint param_3)
 * body: 100042a0-100042c3
 */

void __cdecl FUN_100042a0(int param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      puVar1 = (undefined1 *)(param_2 + uVar2);
      uVar2 = uVar2 + 1;
      *(undefined1 *)(param_1 + -1 + uVar2) = *puVar1;
    } while (uVar2 < param_3);
  }
  return;
}


