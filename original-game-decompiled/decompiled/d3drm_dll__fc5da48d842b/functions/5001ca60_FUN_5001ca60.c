
/* ==== FUN_5001ca60 @ 5001ca60 ==== 
 * signature: undefined4 __cdecl FUN_5001ca60(int * param_1, int param_2)
 * body: 5001ca60-5001cad9
 */

undefined4 __cdecl FUN_5001ca60(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if ((int *)param_1[7] == (int *)0x0) {
    iVar2 = *(int *)*param_1;
    if (iVar2 != 0) {
      iVar3 = 0;
      do {
        puVar1 = (undefined4 *)(*(int *)(*param_1 + 4) + iVar3);
        iVar3 = iVar3 + 0xc;
        FUN_50019420(param_2,*puVar1,puVar1[1],puVar1[2]);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return 0;
    }
  }
  else {
    iVar2 = *(int *)param_1[7];
    if (iVar2 != 0) {
      iVar3 = 0;
      do {
        puVar1 = (undefined4 *)(*(int *)(param_1[7] + 4) + iVar3);
        iVar3 = iVar3 + 0xc;
        FUN_50019420(param_2,*puVar1,puVar1[1],puVar1[2]);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return 0;
}


