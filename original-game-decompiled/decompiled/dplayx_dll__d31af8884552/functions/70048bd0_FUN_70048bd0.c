
/* ==== FUN_70048bd0 @ 70048bd0 ==== 
 * signature: undefined4 __cdecl FUN_70048bd0(int param_1, int param_2)
 * body: 70048bd0-70048c5b
 */

undefined4 __cdecl FUN_70048bd0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x38) != 0) {
    for (puVar1 = *(undefined4 **)(param_2 + 0x4c); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      local_14 = *(undefined4 *)(param_2 + 8);
      local_18 = *(undefined4 *)(puVar1[1] + 8);
      local_10 = *(undefined4 *)(param_1 + 0xc0);
      (**(code **)(*(int *)(param_1 + 0x10) + 0x38))(&local_18);
    }
  }
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x24) != 0) {
    local_c = *(undefined4 *)(param_2 + 8);
    local_8 = *(undefined4 *)(param_2 + 4);
    local_4 = *(undefined4 *)(param_1 + 0xc0);
    (**(code **)(*(int *)(param_1 + 0x10) + 0x24))(&local_c);
  }
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x40;
  return 0;
}


