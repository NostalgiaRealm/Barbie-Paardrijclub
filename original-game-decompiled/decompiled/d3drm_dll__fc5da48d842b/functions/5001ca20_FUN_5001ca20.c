
/* ==== FUN_5001ca20 @ 5001ca20 ==== 
 * signature: undefined4 __cdecl FUN_5001ca20(int * param_1, int param_2)
 * body: 5001ca20-5001ca5e
 */

undefined4 __cdecl FUN_5001ca20(int *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (*(int *)*param_1 != 0) {
    iVar3 = 0;
    do {
      uVar2 = uVar2 + 1;
      puVar1 = (undefined4 *)(*(int *)(*param_1 + 4) + iVar3);
      iVar3 = iVar3 + 0xc;
      FUN_50019340(param_2,*puVar1,puVar1[1],puVar1[2]);
    } while (uVar2 < *(uint *)*param_1);
  }
  return 0;
}


