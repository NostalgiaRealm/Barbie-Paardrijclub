
/* ==== FUN_700519e0 @ 700519e0 ==== 
 * signature: int __cdecl FUN_700519e0(int param_1, undefined4 param_2, uint param_3, undefined4 param_4)
 * body: 700519e0-70051a7f
 */

int __cdecl FUN_700519e0(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  RPC_STATUS RVar1;
  int iVar2;
  undefined4 local_14;
  int local_10;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return -0x7fffbffb;
  }
  if (*(uint *)(param_1 + 0x50) < param_3) {
    RVar1 = FUN_70043580(param_1,0,0,param_2,param_3,0,param_4,1);
    return RVar1;
  }
  iVar2 = -0x7fffbffb;
  if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) != 0) {
    local_14 = param_4;
    local_10 = param_2;
    local_4 = *(undefined4 *)(param_1 + 0xc0);
    local_c = param_3;
    local_8 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8);
    iVar2 = (**(code **)(*(int *)(param_1 + 0x10) + 0xc))(&local_14);
  }
  if (iVar2 == -0x7788feca) {
    iVar2 = FUN_70051cf0(param_1);
  }
  return iVar2;
}


