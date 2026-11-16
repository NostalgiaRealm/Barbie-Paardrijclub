
/* ==== FUN_00444e78 @ 00444e78 ==== 
 * signature: int * __register FUN_00444e78(int param_1, int param_2)
 * body: 00444e78-00444ec3
 */

int * FUN_00444e78(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  uVar3 = iVar1 + *(int *)(param_2 + 0x14) + 7U & 0xfffffffc;
  *(uint *)(param_1 + 0x1c) = uVar3;
  if (*(int *)(param_1 + 0x18) < (int)uVar3) {
    FUN_00444c34(param_1);
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x14) + iVar1);
  FUN_00431134(param_1,piVar2);
  *piVar2 = param_2;
  FUN_00432b94(piVar2 + 1,param_2);
  return piVar2;
}


