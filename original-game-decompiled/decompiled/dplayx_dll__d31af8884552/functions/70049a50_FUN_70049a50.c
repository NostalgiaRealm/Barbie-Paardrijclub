
/* ==== FUN_70049a50 @ 70049a50 ==== 
 * signature: undefined4 __cdecl FUN_70049a50(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 70049a50-70049ad3
 */

undefined4 __cdecl FUN_70049a50(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (((*(uint *)(param_1 + 0xc) & 8) == 0) && (*(int *)(*(int *)(param_1 + 0x10) + 0x1c) != 0)) {
    local_10 = *(undefined4 *)(param_2 + 8);
    local_c = *(undefined4 *)(param_2 + 4);
    local_4 = *(undefined4 *)(param_1 + 0xc0);
    local_8 = param_4;
    iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 0x1c))(&local_10);
  }
  else {
    iVar1 = -0x7fffbfff;
  }
  if (iVar1 < 0) {
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x40;
  }
  return 0;
}


