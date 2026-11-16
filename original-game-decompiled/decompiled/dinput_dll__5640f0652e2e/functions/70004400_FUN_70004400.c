
/* ==== FUN_70004400 @ 70004400 ==== 
 * signature: uint __stdcall FUN_70004400(int param_1, uint * param_2, uint param_3)
 * body: 70004400-7000444c
 */

uint FUN_70004400(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x44);
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      return 0x80070057;
    }
  } while (*(uint *)(*(int *)(param_1 + 0x2c) + iVar2 * 4) != *param_2);
  uVar1 = *(uint *)(*(int *)(param_1 + 0x48) + 8 + iVar2 * 0x10);
  *param_2 = uVar1;
  iVar2 = FUN_70004340(uVar1,param_3);
  return -(uint)(iVar2 == 0) & 0x80070057;
}


