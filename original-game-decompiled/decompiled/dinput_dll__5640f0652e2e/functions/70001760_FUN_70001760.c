
/* ==== FUN_70001760 @ 70001760 ==== 
 * signature: uint __stdcall FUN_70001760(int * param_1)
 * body: 70001760-700017aa
 */

uint FUN_70001760(int *param_1)

{
  uint uVar1;
  uint unaff_EBX;
  uint unaff_retaddr;
  undefined4 local_18 [6];
  
  local_18[0] = 0x18;
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1,local_18);
  if (-1 < (int)uVar1) {
    if ((unaff_EBX & 0x80) != 0) {
      return 0x80040154;
    }
    uVar1 = (uint)((unaff_EBX & unaff_retaddr) != unaff_retaddr);
  }
  return uVar1;
}


