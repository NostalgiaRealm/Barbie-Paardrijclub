
/* ==== FUN_baab6ec0 @ baab6ec0 ==== 
 * signature: undefined __cdecl FUN_baab6ec0(undefined1 * param_1, int param_2)
 * body: baab6ec0-baab6ef3
 */

void __cdecl FUN_baab6ec0(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = 0x100;
  puVar2 = (undefined1 *)(param_2 + 2);
  do {
    iVar1 = iVar1 + -1;
    *param_1 = *puVar2;
    param_1[1] = puVar2[-1];
    param_1[2] = puVar2[-2];
    param_1[3] = 0;
    puVar2 = puVar2 + 4;
    param_1 = param_1 + 4;
  } while (iVar1 != 0);
  return;
}


