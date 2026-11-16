
/* ==== FUN_700538e0 @ 700538e0 ==== 
 * signature: undefined4 __cdecl FUN_700538e0(int param_1, int param_2, int * param_3, SIZE_T param_4, int param_5, uint param_6)
 * body: 700538e0-7005394f
 */

undefined4 __cdecl
FUN_700538e0(int param_1,int param_2,int *param_3,SIZE_T param_4,int param_5,uint param_6)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_70048c60(*(undefined4 *)(param_2 + 0x4c),*(undefined4 *)(*(int *)(param_1 + 0x1c) + 8)
                      );
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 8);
    for (puVar1 = *(undefined4 **)(param_2 + 0x48); (iVar2 != 0 && (puVar1 != (undefined4 *)0x0));
        puVar1 = (undefined4 *)*puVar1) {
      if ((*(uint *)(puVar1[1] + 4) & 8) != 0) {
        iVar2 = iVar2 + -1;
        FUN_700536f0(puVar1[1],param_3,param_4,param_5,param_6);
      }
    }
    return 0;
  }
  return 0x8000ffff;
}


