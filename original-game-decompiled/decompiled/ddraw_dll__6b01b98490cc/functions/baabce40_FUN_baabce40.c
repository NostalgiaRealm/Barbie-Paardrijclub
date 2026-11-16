
/* ==== FUN_baabce40 @ baabce40 ==== 
 * signature: undefined4 __cdecl FUN_baabce40(int param_1, int param_2)
 * body: baabce40-baabcead
 */

undefined4 __cdecl FUN_baabce40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_baad9030;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x17c);
  }
  iVar3 = 0;
  while (iVar2 = iVar1, iVar2 != param_2) {
    iVar1 = *(int *)(iVar2 + 8);
    iVar3 = iVar2;
    if (*(int *)(iVar2 + 8) == 0) {
      return 0;
    }
  }
  if (iVar3 == 0) {
    if (param_1 == 0) {
      DAT_baad9030 = *(undefined4 *)(DAT_baad9030 + 8);
      return 1;
    }
    *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(*(int *)(param_1 + 0x17c) + 8);
    return 1;
  }
  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar2 + 8);
  return 1;
}


