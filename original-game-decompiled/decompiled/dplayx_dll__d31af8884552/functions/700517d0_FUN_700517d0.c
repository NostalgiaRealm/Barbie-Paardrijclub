
/* ==== FUN_700517d0 @ 700517d0 ==== 
 * signature: undefined4 __cdecl FUN_700517d0(int param_1, uint param_2)
 * body: 700517d0-7005182a
 */

undefined4 __cdecl FUN_700517d0(int param_1,uint param_2)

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
  return *(undefined4 *)(*(int *)(param_1 + 0x20) + uVar2 * 0xc);
}


