
/* ==== FUN_70051770 @ 70051770 ==== 
 * signature: undefined4 __cdecl FUN_70051770(int param_1, uint param_2)
 * body: 70051770-700517cb
 */

undefined4 __cdecl FUN_70051770(int param_1,uint param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  uint uVar3;
  
  bVar1 = FUN_70051740(param_1,param_2);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    return 0;
  }
  uVar3 = *(uint *)(*(int *)(param_1 + 0x34) + 0x38) ^ param_2;
  uVar2 = uVar3 & 0xffff;
  if (*(uint *)(param_1 + 0x2c) <= uVar2) {
    return 0;
  }
  if (*(uint *)(*(int *)(param_1 + 0x20) + 4 + uVar2 * 0xc) != uVar3 >> 0x10) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x20) + uVar2 * 0xc + 8);
}


